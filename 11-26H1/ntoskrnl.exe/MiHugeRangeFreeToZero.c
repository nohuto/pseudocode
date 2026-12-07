/*
 * XREFs of MiHugeRangeFreeToZero
 * Callers:
 *     MiCanPageBeScrubbed
 *     MiMoveZeroedPage
 * Callees:
 *     MiHugePfnPartition
 *     MiInsertHugeRangeInList
 *     MiLockHugeRangeColorHeadAtDpc
 *     MiPageToNode
 *     MiStopPageAccessor
 *     MiUnlinkHugeRangeEx
 */

signed __int64 __fastcall MiHugeRangeFreeToZero(__int64 a1, char a2, int a3)
{
  unsigned __int64 v4; // r14
  __int64 *v7; // r13
  volatile signed __int32 *v8; // r12
  unsigned int v9; // eax
  __int64 v10; // r15
  __int64 v11; // rsi
  __int64 v12; // rdi
  signed __int64 v13; // rax
  __int64 v14; // rtt
  signed __int64 v15; // rcx
  signed __int64 result; // rax
  unsigned __int64 v17; // rdx
  signed __int64 v18; // rtt
  __int64 v19; // [rsp+60h] [rbp+8h]

  v4 = a1 & 0x3FFFFF;
  v7 = (__int64 *)(qword_140E2EFC0 + 8 * v4);
  v8 = MiLockHugeRangeColorHeadAtDpc(v7);
  v19 = MiHugePfnPartition(v7);
  v9 = MiPageToNode((unsigned __int64)(unsigned int)v4 << 18);
  v10 = *(_QWORD *)(v19 + 16);
  v11 = v9;
  if ( a3 && (MiStopPageAccessor((ULONG_PTR)v7, 1), (a2 & 2) != 0) )
  {
    result = (unsigned int)dword_140E2F068;
    if ( dword_140E2F068 == 1 )
    {
      result = qword_140E2F0F0;
      _InterlockedOr((volatile signed __int32 *)(qword_140E2F0F0 + 4 * (v4 >> 5)), 1 << (a1 & 0x1F));
    }
    else if ( dword_140E2F068 == 3 )
    {
      result = qword_140E2F0F0;
      _InterlockedAnd((volatile signed __int32 *)(qword_140E2F0F0 + 4 * (v4 >> 5)), ~(1 << (a1 & 0x1F)));
    }
    _InterlockedAnd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFF7uLL);
  }
  else
  {
    v12 = 56320 * v11;
    v14 = *(_QWORD *)(56320 * v11 + v10 + 14120);
    v13 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v12 + v10 + 14120),
            (*(_QWORD *)(v12 + v10 + 14120) + 1LL) ^ (*(_QWORD *)(v12 + v10 + 14120) ^ (*(_QWORD *)(v12 + v10 + 14120)
                                                                                      + 1LL)) & 0xFFFFFFFFFFFF0000uLL,
            *(_QWORD *)(v12 + v10 + 14120));
    if ( v14 != v13 )
    {
      do
      {
        v15 = v13;
        v13 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v12 + v10 + 14120),
                (v13 + 1) ^ (v13 ^ (v13 + 1)) & 0xFFFFFFFFFFFF0000uLL,
                v13);
      }
      while ( v13 != v15 );
    }
    MiUnlinkHugeRangeEx(v19, a1, 0);
    _InterlockedAnd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFF7uLL);
    MiInsertHugeRangeInList(0LL, a1, 2 - (a3 != 0));
    result = *(_QWORD *)(v12 + v10 + 14120);
    do
    {
      v17 = result ^ (result - 1);
      if ( (_WORD)result == 1 )
      {
        v17 = result ^ (result ^ (result - 1)) & 0xFFFFFFFFFFFF0000uLL ^ (((result - 1) ^ v17 & 0xFFFFFFFFFFFF0000uLL)
                                                                        + 0x10000);
      }
      v18 = result;
      result = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(v12 + v10 + 14120),
                 (result - 1) ^ v17 & 0xFFFFFFFFFFFF0000uLL,
                 result);
    }
    while ( v18 != result );
  }
  return result;
}
