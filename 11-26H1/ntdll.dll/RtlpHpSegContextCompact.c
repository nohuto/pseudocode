/*
 * XREFs of RtlpHpSegContextCompact
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     RtlCSparseBitmapBitsClear
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpHeapLogRangeRelease
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegFreeRangeRemove
 *     RtlpHpSegMgrRelease
 *     RtlpHpSegPageRangeCoalesce
 *     RtlReleaseSRWLockExclusive
 */

_QWORD *__fastcall RtlpHpSegContextCompact(__int64 a1, _RTL_SRWLOCK **a2)
{
  bool v2; // zf
  _QWORD *v3; // rsi
  _RTL_SRWLOCK *v5; // r15
  _QWORD *SchedulerSharedDataSlot; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rsi
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  _QWORD **v14; // rcx
  _QWORD *result; // rax
  _QWORD *v16; // rbx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // r14
  _QWORD *v20; // r8
  _QWORD *v21; // rdx
  unsigned int j; // ebx
  int v23; // eax
  _DWORD *SharedData; // rcx
  _BYTE *v25; // rcx
  _QWORD *v26; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v27; // [rsp+28h] [rbp-40h]
  char i; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 88) == 0LL;
  v3 = &v26;
  v27 = &v26;
  v26 = &v26;
  if ( !v2 )
  {
    v5 = (_RTL_SRWLOCK *)(a1 + 64);
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      v7 = 0LL;
      if ( !*SchedulerSharedDataSlot
        || (v7 = 1LL, !SchedulerSharedDataSlot[1])
        || (v7 = 2LL, !SchedulerSharedDataSlot[2])
        || (v7 = 3LL, !SchedulerSharedDataSlot[3])
        || (v7 = 4LL, !SchedulerSharedDataSlot[4])
        || (v7 = 5LL, !SchedulerSharedDataSlot[5])
        || (v7 = 6LL, !SchedulerSharedDataSlot[6])
        || (v7 = 7LL, !SchedulerSharedDataSlot[7]) )
      {
        a2 = (_RTL_SRWLOCK **)&SchedulerSharedDataSlot[v7];
        if ( a2 )
        {
          *a2 = v5;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v5, (__int64)a2);
    }
    v8 = *(_QWORD **)(a1 + 72);
    for ( i = -1; v8 != (_QWORD *)(a1 + 72); v8 = (_QWORD *)*v8 )
    {
      v9 = (unsigned __int64)&v8[4 * *(unsigned __int8 *)(a1 + 10)];
      if ( v9 < (unsigned __int64)(v8 + 1024) )
      {
        while ( 1 )
        {
          if ( (*(_BYTE *)(v9 + 24) & 1) == 0 && *(_WORD *)(v9 + 28) != 0xFFFF )
          {
            RtlpHpSegFreeRangeRemove(a1, v9);
            *(_BYTE *)(v9 + 24) |= 1u;
            v10 = 32LL * ((unsigned int)*(unsigned __int8 *)(v9 + 31) - 1);
            *(_BYTE *)((v10 | 0x18) + v9) = *(_BYTE *)(v10 + v9 + 24) | 1;
            v9 = RtlpHpSegPageRangeCoalesce(a1, v9, 1, &i);
            v11 = (_QWORD *)RtlpHpSegFreeRangeInsert(a1, v9, 0);
            if ( v11 )
            {
              break;
            }
          }
          v9 += 32LL * *(unsigned __int8 *)(v9 + 31);
          if ( v9 >= (unsigned __int64)(v8 + 1024) )
          {
            goto LABEL_26;
          }
        }
        v12 = *v11;
        if ( *(_QWORD **)(*v11 + 8LL) != v11
          || (v13 = (_QWORD *)v11[1], (_QWORD *)*v13 != v11)
          || (v8 = (_QWORD *)v8[1],
              *v13 = v12,
              *(_QWORD *)(v12 + 8) = v13,
              v14 = (_QWORD **)v27,
              --*(_QWORD *)(a1 + 88),
              *v14 != &v26) )
        {
          __fastfail(3u);
        }
        v11[1] = v14;
        *v11 = &v26;
        *v14 = v11;
        v27 = v11;
      }
LABEL_26:
      ;
    }
    RtlReleaseSRWLockExclusive(v5);
    v3 = v26;
  }
  for ( result = &v26; v3 != &v26; result = &v26 )
  {
    v16 = v3;
    v17 = (unsigned __int64)v3 - qword_1801C4928;
    v18 = (unsigned __int64)v3;
    v3 = (_QWORD *)*v3;
    v19 = (unsigned int)-*(_DWORD *)a1;
    RtlCSparseBitmapBitsClear((const signed __int64 **)&unk_1801C4930, 2 * (v17 >> 20), 2 * (v19 >> 20));
    v20 = v16 + 1024;
    v21 = &v16[4 * *(unsigned __int8 *)(a1 + 10)];
    for ( j = 2; v21 < v20; j += v23 )
    {
      v23 = (unsigned __int16)~*((_WORD *)v21 + 14);
      v21 += 4 * ((unsigned __int64)*((unsigned int *)v21 + 7) >> 24);
    }
    RtlpHpSegMgrRelease(a1, v18, j);
    _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 8), -(__int64)j);
    _InterlockedAdd64(
      (volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1),
      -(__int64)((unsigned __int64)(unsigned int)-*(_DWORD *)a1 >> 12));
    SharedData = NtCurrentPeb()->SharedData;
    if ( SharedData && *SharedData )
    {
      v25 = (char *)NtCurrentPeb()->SharedData + 558;
    }
    else
    {
      v25 = (_BYTE *)(&SharedUserData + 904);
    }
    if ( *v25 )
    {
      RtlpHeapLogRangeRelease(a1, v18, v19);
    }
  }
  return result;
}
