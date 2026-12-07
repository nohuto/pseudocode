/*
 * XREFs of MiSetHugeRangePartitionId
 * Callers:
 *     MiChangePagesPartitionId
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiLockHugePfnInternal
 *     MiUpdateHugePageCounts
 */

__int64 __fastcall MiSetHugeRangePartitionId(__int16 *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int16 v4; // si
  unsigned __int64 v6; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 *v9; // r15
  unsigned __int8 CurrentIrql; // di
  __int64 v11; // rdx
  unsigned __int64 v12; // r12
  __int64 v13; // rsi
  __int64 result; // rax

  v4 = *a1;
  v6 = (a3 >> 18) & 0x3FFFFF;
  v8 = a4 >> 18;
  v9 = (unsigned __int64 *)(qword_140E2EFC0 + 8 * v6);
  CurrentIrql = KeGetCurrentIrql();
  v11 = 2LL;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( v8 )
  {
    v12 = v8;
    v13 = 16LL * (v4 & 0x7FF);
    do
    {
      MiLockHugePfnInternal((__int64)v9, 0);
      *v9 = *v9 & 0xFFFFFFFFFFFF800BuLL | v13 | 3;
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E2EFC8
                                  + 4LL * (((unsigned int)(((__int64)v9 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
        ~(1 << (((__int64)v9 - qword_140E2EFC0) >> 3)));
      MiUpdateHugePageCounts(a2, v6, v8, 0);
      MiUpdateHugePageCounts((__int64)a1, v6, v8, 1);
      ++v9;
      v6 = (v6 + 1) ^ ((v6 + 1) ^ v6) & 0xFFFFFFFFFFC00000uLL;
      --v12;
    }
    while ( v12 );
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v11) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
