/*
 * XREFs of ExInitializePoolHeapManagement
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     ExCreateHeap
 *     ExInitializePoolTracker
 *     ExpDetermineLargePagePolicy
 *     ExpPoolMgrInitialize
 *     RtlHpKInitializeHeapManager
 *     RtlpDynamicLookasideInitialize
 */

int __fastcall ExInitializePoolHeapManagement(unsigned __int64 a1)
{
  bool v2; // r15
  int result; // eax
  __int64 v4; // xmm7_8
  __int128 v5; // xmm8
  unsigned int i; // edi
  __int64 v7; // rdx
  __int128 v8; // xmm6
  unsigned __int64 v9; // rbx
  __int64 v10; // r12
  unsigned __int64 v11; // rax
  __int128 v12; // xmm6
  __int64 v13; // rax
  __int64 v14; // rax
  __int128 v15; // [rsp+28h] [rbp-49h] BYREF
  __int128 v16; // [rsp+38h] [rbp-39h] BYREF
  __int64 v17; // [rsp+48h] [rbp-29h]
  unsigned __int64 v18; // [rsp+E0h] [rbp+6Fh] BYREF

  v18 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v2 = byte_140FC9B48 == 0;
  result = RtlHpKInitializeHeapManager();
  if ( result >= 0 )
  {
    RtlpHpLfhPerfFlags = 271499;
    if ( byte_140FC9B48 )
    {
      RtlpHpLfhPerfFlags = 468107;
    }
    ExpDetermineLargePagePolicy((__int64)&v16);
    v4 = v17;
    v5 = v16;
    for ( i = 0; ; ++i )
    {
      v15 = 0LL;
      v7 = 0x400000LL;
      if ( i >= dword_140E6C3B4 )
      {
        break;
      }
      LOWORD(v15) = 259;
      BYTE2(v15) = i;
      if ( *((_QWORD *)&v16 + 1) )
      {
        v7 = 71303168LL;
      }
      v8 = v15;
      result = ExCreateHeap(&v15, v7, &v18);
      if ( result < 0 )
      {
        return result;
      }
      v9 = v18;
      v10 = 1048LL * i;
      if ( PoolForceFullDecommit )
      {
        *(_BYTE *)(v18 + 333) |= 8u;
        *(_BYTE *)(v9 + 525) |= 8u;
      }
      ExPoolState[v10 + 1841] = v9;
      if ( *((_QWORD *)&v16 + 1) )
      {
        *(_OWORD *)(v9 + 200) = v5;
        *(_QWORD *)(v9 + 216) = v4;
        *(_BYTE *)(v9 + 333) = *(_BYTE *)(v9 + 333) & 0xF8 | 1;
        *(_BYTE *)(v9 + 525) = *(_BYTE *)(v9 + 525) & 0xF8 | 1;
      }
      RtlpDynamicLookasideInitialize(&ExPoolState[v10 + 2368]);
      if ( v2 )
      {
        *(_QWORD *)(v9 + 56) = &ExPoolState[v10 + 2368];
      }
      if ( (a1 & 0x400) != 0 )
      {
        v11 = 0LL;
        v18 = 0LL;
      }
      else
      {
        v15 = v8;
        result = ExCreateHeap(&v15, 1077936128LL, &v18);
        if ( result < 0 )
        {
          return result;
        }
        v11 = v18;
        if ( PoolForceFullDecommit )
        {
          *(_BYTE *)(v18 + 333) |= 8u;
          *(_BYTE *)(v11 + 525) |= 8u;
        }
      }
      ExPoolState[v10 + 1840] = v11;
    }
    *(_WORD *)((char *)&v15 + 1) = 1;
    LOBYTE(v15) = 3;
    v12 = v15;
    result = ExCreateHeap(&v15, 0x400000LL, &v18);
    if ( result >= 0 )
    {
      v13 = v18;
      *(_BYTE *)(v18 + 333) |= 8u;
      *(_BYTE *)(v13 + 525) |= 8u;
      qword_140EEF3C8 = v13;
      if ( (a1 & 0x400) != 0 )
      {
        v14 = 0LL;
      }
      else
      {
        v15 = v12;
        result = ExCreateHeap(&v15, 1077936128LL, &v18);
        if ( result < 0 )
        {
          return result;
        }
        v14 = v18;
        *(_BYTE *)(v18 + 333) |= 8u;
        *(_BYTE *)(v14 + 525) |= 8u;
      }
      qword_140EEF3C0[0] = v14;
      ExPoolLimitState = 0LL;
      qword_140E28C08 = 0LL;
      result = ExInitializePoolTracker();
      if ( result >= 0 )
      {
        ExpPoolMgrInitialize(dword_140E6C320);
        _InterlockedOr64(&ExpPoolFlags, a1);
        return 0;
      }
    }
  }
  return result;
}
