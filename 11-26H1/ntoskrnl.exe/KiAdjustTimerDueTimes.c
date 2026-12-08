/*
 * XREFs of KiAdjustTimerDueTimes
 * Callers:
 *     KiAdjustTimersAfterDripsExit
 *     KiSetSystemTimeDpc
 * Callees:
 *     Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledNoReportingNoInline
 *     KeYieldProcessorEx
 *     KiAdjustTimer2DueTimes
 *     KiInsertTimerTable
 *     KiRemoveEntryTimer
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 */

char __fastcall KiAdjustTimerDueTimes(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  unsigned int i; // esi
  unsigned int v6; // r14d
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  volatile signed __int32 *v11; // rdi
  struct _LIST_ENTRY *v12; // r12
  struct _LIST_ENTRY **p_Flink; // rbx
  struct _LIST_ENTRY *v14; // rdi
  struct _LIST_ENTRY **v15; // rax
  _KTIMER *v16; // rdi
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // rcx
  __int64 v19; // rax
  unsigned __int64 QuadPart; // rcx
  unsigned __int64 v21; // rbx
  struct _KDPC *v22; // rsi
  UCHAR Signalling; // al
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned int v27; // r9d
  bool inserted; // al
  char result; // al
  unsigned __int64 v30; // [rsp+30h] [rbp-40h]
  __int64 v31; // [rsp+38h] [rbp-38h]
  struct _LIST_ENTRY *v32; // [rsp+40h] [rbp-30h] BYREF
  struct _LIST_ENTRY **v33; // [rsp+48h] [rbp-28h]
  LONG LockNV; // [rsp+50h] [rbp-20h]
  volatile signed __int32 *v36; // [rsp+C8h] [rbp+58h] BYREF

  v33 = &v32;
  v32 = (struct _LIST_ENTRY *)&v32;
  for ( i = 0; i < 2; ++i )
  {
    v6 = 0;
    v7 = (unsigned __int64)i << 13;
    v8 = v7 + a2;
    v9 = a2 + (v7 | 0x208);
    v30 = v8;
    v31 = v9;
    do
    {
      v10 = 32LL * v6;
      v11 = (volatile signed __int32 *)(v10 + v8 + 512);
      LODWORD(v36) = 0;
      v12 = (struct _LIST_ENTRY *)(v10 + v9);
      while ( _interlockedbittestandset64(v11, 0LL) )
      {
        do
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v36);
        }
        while ( *(_QWORD *)v11 );
      }
      v8 = v30;
      v36 = v11;
      p_Flink = *(struct _LIST_ENTRY ***)(v30 + v10 + 520);
      if ( p_Flink != (struct _LIST_ENTRY **)v12 )
      {
        do
        {
          v14 = *p_Flink;
          if ( (*((_BYTE *)p_Flink - 31) & 1) != *(_BYTE *)a3 && (!*(_BYTE *)a3 || (*((_BYTE *)p_Flink - 31) & 2) == 0) )
          {
            KiRemoveEntryTimer(a2, (__int64)(p_Flink - 4), v6, (volatile signed __int64 **)&v36);
            v15 = v33;
            if ( *v33 != (struct _LIST_ENTRY *)&v32 )
            {
LABEL_45:
              __fastfail(3u);
            }
            p_Flink[1] = (struct _LIST_ENTRY *)v33;
            *p_Flink = (struct _LIST_ENTRY *)&v32;
            *v15 = (struct _LIST_ENTRY *)p_Flink;
            v33 = p_Flink;
          }
          p_Flink = &v14->Flink;
        }
        while ( v14 != v12 );
        v11 = v36;
        v8 = v30;
      }
      _InterlockedAnd64((volatile signed __int64 *)v11, 0LL);
      v9 = v31;
      ++v6;
    }
    while ( v6 < 0x100 );
  }
  while ( 1 )
  {
    result = (char)v32;
    if ( v32 == (struct _LIST_ENTRY *)&v32 )
    {
      break;
    }
    v16 = (_KTIMER *)&v32[-2];
    Flink = v32->Flink;
    if ( v32->Flink->Blink != v32 )
    {
      goto LABEL_45;
    }
    Blink = v16->TimerListEntry.Blink;
    if ( Blink->Flink != v32 )
    {
      goto LABEL_45;
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    v19 = *(_QWORD *)(a3 + 24);
    QuadPart = v16->DueTime.QuadPart;
    v21 = QuadPart - v19;
    if ( v19 >= 0 )
    {
      if ( v21 > QuadPart )
      {
        v21 = 0LL;
      }
    }
    else if ( v21 < QuadPart )
    {
      v21 = -1LL;
    }
    v22 = (struct _KDPC *)(KiWaitAlways ^ _byteswap_uint64((unsigned __int64)v16 ^ __ROL8__(
                                                                                     KiWaitNever ^ (__int64)v16->Dpc,
                                                                                     KiWaitNever)));
    if ( (unsigned int)Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledNoReportingNoInline() )
    {
      Signalling = v16->Header.Signalling;
      v24 = 0LL;
      if ( Signalling >= 4u )
      {
        v24 = 10000
            * ((unsigned __int64)(unsigned __int16)(((Signalling >= 0x20u ? 8 : 0) | (Signalling >> 2) & 7) << ((Signalling < 0x20u) + 2 + (Signalling >> 5))) >> 3);
      }
      v25 = v21 + v24;
      v26 = -1LL;
      if ( v25 >= v21 )
      {
        v26 = v25;
      }
    }
    else
    {
      v26 = v21;
    }
    v16->Header.LockNV |= 0x80u;
    v27 = (unsigned __int8)(v26 >> 18);
    LockNV = v16->Header.LockNV;
    v16->DueTime.QuadPart = v21;
    BYTE2(LockNV) = v26 >> 18;
    v16->Header.LockNV = LockNV;
    if ( *(_BYTE *)(a3 + 32) )
    {
      inserted = KiInsertTimerTable(a1, v16, v22, v27, (char *)&v36);
    }
    else
    {
      inserted = KiInsertTimerTable(a1, v16, v22, v27, 0LL);
    }
    if ( inserted )
    {
      if ( _bittest((_DWORD *)PerfGlobalGroupMask + 2, 0x11u) )
      {
        KiTraceSetTimer(v16, (__int64)v22, 0);
      }
      else
      {
        _InterlockedAnd(&v16->Header.Lock, 0xFFFFFF7F);
      }
    }
    else
    {
      KiTimerWaitTest(a1, v16, 0LL);
    }
  }
  if ( a1->ClockOwner || *(_BYTE *)(a3 + 32) )
  {
    return KiAdjustTimer2DueTimes(a3);
  }
  return result;
}
