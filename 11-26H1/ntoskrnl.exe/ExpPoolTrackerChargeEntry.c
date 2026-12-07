/*
 * XREFs of ExpPoolTrackerChargeEntry
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExAllocateHeapSpecialPool
 *     ExpAllocatePoolWithTagFromNode
 *     ExpInsertPoolTracker
 *     ExpInsertPoolTrackerExpansion
 * Callees:
 *     ExpTrackRaiseLimitNotification
 */

__int64 __fastcall ExpPoolTrackerChargeEntry(int a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rax
  signed __int64 v6; // rbp
  unsigned __int64 v8; // r12
  __int64 v9; // r15
  signed __int64 v10; // r14
  __int64 v11; // rdx
  _QWORD *v12; // r10
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  signed __int64 v15; // r11
  __int64 v16; // rax
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  bool v21; // zf
  unsigned __int64 v22; // rax
  unsigned __int64 i; // [rsp+60h] [rbp+18h]

  v3 = 8LL;
  if ( a1 != 1 )
  {
    v3 = 32LL;
  }
  v5 = 16LL;
  if ( a1 != 1 )
  {
    v5 = 40LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v5 + a3));
  v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + a3), a2);
  if ( !*(_QWORD *)(a3 + 72) )
  {
    return 1LL;
  }
  v8 = (2 * a2 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
  v9 = a1;
  do
  {
    v10 = *(_QWORD *)(a3 + 8 * v9 + 56);
LABEL_9:
    if ( (v10 & 1) != 0 || v10 >= v6 )
    {
      break;
    }
    v11 = *(_QWORD *)(a3 + 72);
    v12 = (_QWORD *)(v11 + 24 * v9);
    v13 = v12[2];
    v14 = v12[3];
    if ( v13 || v14 )
    {
      v15 = v12[4];
      v16 = 104857600LL;
      v17 = v8;
      if ( v13 >> 4 <= 0x6400000 )
      {
        v16 = v13 >> 4;
      }
      v18 = v13 + v16;
      for ( i = v18; ; v18 = i )
      {
        if ( v13 )
        {
          v19 = v18 - v15;
          if ( v17 > v19 )
          {
            v17 = v19;
          }
        }
        if ( !v17 )
        {
          return 0LL;
        }
        v20 = v15 + v17;
        v22 = _InterlockedCompareExchange64(v12 + 4, v15 + v17, v15);
        v21 = v15 == v22;
        v15 = v22;
        if ( v21 )
        {
          break;
        }
      }
      if ( v22 <= v14 && v20 > v14 )
      {
        ExpTrackRaiseLimitNotification(v11);
      }
      if ( v17 != 1 )
      {
        v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a3 + 8 * v9 + 56), v17);
        v6 = *(_QWORD *)(v3 + a3);
        goto LABEL_9;
      }
    }
  }
  while ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)(a3 + 8 * v9 + 56), 1LL, v10) );
  return 1LL;
}
