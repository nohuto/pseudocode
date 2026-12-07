/*
 * XREFs of MiReleaseMemoryRuns
 * Callers:
 *     MmAllocateMemoryRanges
 *     MmFreeMemoryRanges
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiHugePfnPartition
 *     MiInsertHugeRangeInList
 *     MiLockHugePfnInternal
 */

__int64 __fastcall MiReleaseMemoryRuns(__int64 *a1, int a2)
{
  ULONG_PTR v2; // r8
  unsigned __int64 v3; // rbx
  _QWORD *v4; // r12
  int v5; // r9d
  __int64 v6; // r14
  __int64 v8; // r10
  unsigned __int64 v9; // r11
  __int64 v10; // rdx
  __int64 v11; // r13
  _QWORD *v12; // r15
  char v13; // di
  unsigned __int8 CurrentIrql; // bp
  __int64 result; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+70h] [rbp+8h]

  v2 = a1[3];
  v3 = 0LL;
  v4 = (_QWORD *)a1[2];
  v5 = a2;
  v6 = *a1;
  BugCheckParameter2 = v2;
  v8 = 1LL;
  v9 = 2LL;
  while ( v6 )
  {
    v10 = *v4 % *(_QWORD *)(v2 + 24);
    v3 = (*v4 / *(_QWORD *)(v2 + 24)) ^ ((*v4 / *(_QWORD *)(v2 + 24)) ^ v3) & 0xFFFFFFFFFFC00000uLL;
    v11 = v10 + 1;
    v12 = (_QWORD *)(qword_140E2EFC0 + 8 * ((*v4 / *(_QWORD *)(v2 + 24)) & 0x3FFFFFLL));
    do
    {
      v13 = 0;
      if ( v5 )
      {
        if ( (*v12 & 7) != 3 )
        {
          KeBugCheckEx(0x1Au, 0x40F80uLL, BugCheckParameter2, v3 & 0x3FFFFF, *a1 - v6);
        }
      }
      else
      {
        MiHugePfnPartition(v12);
        if ( (*(_QWORD *)(qword_140E2EFC0 + 8 * (v3 & 0x3FFFFF)) & 0x10000LL) == 0 )
        {
          v13 = v8;
        }
      }
      v11 -= v8;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != (_BYTE)v9 )
      {
        __writecr8(v9);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v10) = v9;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
      }
      MiLockHugePfnInternal((__int64)v12, 0);
      MiInsertHugeRangeInList(0LL, v3, v13);
      v8 = 1LL;
      result = qword_140E2EFC8;
      v10 = (unsigned int)~(1 << (((__int64)v12 - qword_140E2EFC0) >> 3));
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E2EFC8
                                  + 4LL * (((unsigned int)(((__int64)v12 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
        v10);
      if ( CurrentIrql != 17 )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v10) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
          v8 = 1LL;
        }
        result = CurrentIrql;
        __writecr8(CurrentIrql);
      }
      v5 = a2;
      ++v12;
      v9 = 2LL;
      v3 = (v3 + 1) ^ ((v3 + 1) ^ v3) & 0xFFFFFFFFFFC00000uLL;
    }
    while ( v11 );
    v2 = BugCheckParameter2;
    --v6;
    ++v4;
  }
  *a1 = 0LL;
  return result;
}
