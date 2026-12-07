/*
 * XREFs of KiInsertTimerTable
 * Callers:
 *     KeSetTimer
 *     KeSetTimerEx
 *     KiAdjustTimerDueTimes
 *     KiCommitThreadWait
 *     KiResumeThread
 *     KiSetTimerEx
 *     KiTimerWaitTest
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRemoveEntryTimer
 *     KiSendClockInterruptToTargetProcessor
 *     KiShouldSendClockIpiForNewTimer
 */

bool __fastcall KiInsertTimerTable(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char *a5)
{
  int v7; // r10d
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  _QWORD *v10; // r13
  volatile signed __int32 *v11; // r12
  _QWORD *v12; // rdi
  unsigned int v13; // ebx
  _QWORD *v14; // rdx
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r8
  unsigned int v17; // ebx
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  int v20; // ecx
  __int64 v21; // rax
  char v22; // cl
  int v23; // edx
  int v24; // eax
  char v25; // r13
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  volatile signed __int32 *v29; // rbp
  signed __int32 v30[8]; // [rsp+0h] [rbp-68h] BYREF
  unsigned __int64 v31; // [rsp+20h] [rbp-48h]
  volatile signed __int32 *v32; // [rsp+28h] [rbp-40h] BYREF

  if ( !*(_DWORD *)(a2 + 60) )
  {
    *(_DWORD *)(a2 + 4) = 0;
  }
  v7 = 0;
  if ( !KiSerializeTimerExpiration )
  {
    if ( a3 && (v24 = *(unsigned __int16 *)(a3 + 2), (unsigned __int16)v24 >= 0x800u) )
    {
      v7 = v24 - 2048;
    }
    else
    {
      v7 = *(_DWORD *)(a1 + 36);
      if ( (*(_BYTE *)(a1 + 35) & 0x10) != 0 )
      {
        v21 = *(_QWORD *)(a1 + 192);
        if ( (*(_QWORD *)(v21 + 80) & *(_QWORD *)(v21 + 128)) != 0LL )
        {
          v22 = *(_BYTE *)(a1 + 209);
          _BitScanForward64((unsigned __int64 *)&v21, __ROR8__(*(_QWORD *)(v21 + 80) & *(_QWORD *)(v21 + 128), v22));
          v23 = *(unsigned __int8 *)(a1 + 208) << 6;
          LODWORD(v31) = 0;
          v7 = *((_DWORD *)qword_140F27D28 + (((_BYTE)v21 + v22) & 0x3Fu) + v23);
        }
      }
    }
  }
  v8 = *(_QWORD *)(a2 + 24);
  *(_WORD *)(a2 + 56) = v7;
  v9 = KiProcessorBlock[v7];
  v31 = 32 * (((unsigned __int64)*(unsigned __int8 *)(a2 + 58) << 8) + a4 + 16LL);
  v10 = (_QWORD *)(v9 + v31 + 16776);
  v11 = (volatile signed __int32 *)(v9 + v31 + 16768);
  v12 = v10;
  v13 = 0;
  while ( _interlockedbittestandset64(v11, 0LL) )
  {
    do
    {
      if ( (++v13 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v13);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)v11 );
  }
  v14 = (_QWORD *)*v10;
  v15 = v31;
  v32 = (volatile signed __int32 *)(v9 + v31 + 16768);
  if ( v14 == v10 )
  {
    v17 = 6;
    v20 = 2;
  }
  else
  {
    v16 = *(v14 - 1);
    if ( v8 <= v16 )
    {
      v17 = v8 < v16 ? 2 : 0;
    }
    else
    {
      v17 = 0;
      if ( v8 - v16 <= (unsigned __int64)KeMaximumIncrement >> 2 )
      {
        v18 = *(_QWORD **)(v31 + v9 + 16784);
        v12 = v14;
        if ( v14 != v18 )
        {
          do
          {
            v19 = (_QWORD *)*v12;
            if ( v8 <= *(_QWORD *)(*v12 - 8LL) )
            {
              break;
            }
            v12 = (_QWORD *)*v12;
          }
          while ( v19 != v18 );
        }
      }
      else
      {
        v12 = *(_QWORD **)(v31 + v9 + 16784);
        do
        {
          if ( v8 >= *(v12 - 1) )
          {
            break;
          }
          v12 = (_QWORD *)v12[1];
        }
        while ( v12 != v10 );
      }
    }
    v14 = (_QWORD *)*v12;
    v20 = v17;
  }
  if ( (_QWORD *)v14[1] != v12 )
  {
    __fastfail(3u);
  }
  v25 = 0;
  *(_QWORD *)(a2 + 40) = v12;
  *(_QWORD *)(a2 + 32) = v14;
  v14[1] = a2 + 32;
  *v12 = a2 + 32;
  if ( v20 )
  {
    *(_QWORD *)(v15 + v9 + 16792) = v8;
    _InterlockedOr(v30, 0);
    if ( v17 >= 4 )
    {
      v27 = qword_140FC3628[2 * *(unsigned __int8 *)(v9 + 208)];
      if ( KiSerializeTimerExpiration )
      {
        v28 = a4 & 0x3F;
        v29 = (volatile signed __int32 *)(v27 + 8 * ((unsigned __int64)a4 >> 6));
      }
      else
      {
        v28 = *(unsigned __int8 *)(v9 + 209);
        v29 = (volatile signed __int32 *)(v27 + ((unsigned __int64)a4 << 6));
      }
      _interlockedbittestandset64(v29, v28);
    }
    if ( v8 <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
    {
      if ( a5 )
      {
        v25 = 1;
      }
      else
      {
        LOBYTE(v17) = v17 | 1;
        KiRemoveEntryTimer(v9 + 16768, a2, a4, (volatile signed __int64 **)&v32);
        v11 = v32;
      }
    }
    if ( (v17 & 1) == 0 && !KiSerializeTimerExpiration && KiClockTimerPerCpuTickScheduling && v9 != a1 )
    {
      LOBYTE(v17) = (8 * KiShouldSendClockIpiForNewTimer(v9, v8)) | v17;
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)v11, 0LL);
  if ( (v17 & 8) != 0 )
  {
    KiSendClockInterruptToTargetProcessor(*(_DWORD *)(v9 + 36));
  }
  if ( a5 )
  {
    *a5 = v25;
  }
  return !(v17 & 1);
}
