/*
 * XREFs of MiChangePagesPartitionId
 * Callers:
 *     MiActOnPartitionNodePages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetPfnPageSizeIndex
 *     MiMoveBadPageChargesCrossPartition
 *     MiSetHugeRangePartitionId
 *     MiUpdateLargePageBitMap
 *     MiUpdatePartitionChildPageCounts
 */

void __fastcall MiChangePagesPartitionId(__int16 **a1, unsigned __int64 a2, unsigned __int64 a3, int a4)
{
  ULONG_PTR *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // rbx
  unsigned __int8 CurrentIrql; // r12
  __int64 v12; // rdx
  __int64 v13; // rbp
  int PfnPageSizeIndex; // eax
  unsigned int v15; // [rsp+88h] [rbp+20h] BYREF

  if ( a4 )
  {
    MiSetHugeRangePartitionId(*a1, (__int64)a1[1], a2, a3);
    return;
  }
  v7 = (ULONG_PTR *)a1[1];
  if ( v7 != &MiSystemPartition )
  {
    MiUpdateLargePageBitMap((__int64)v7, a2, a3, 0);
  }
  v8 = 0LL;
  v9 = (unsigned __int16)**a1;
  v10 = 48 * a2 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  v12 = 2LL;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v13 = v9 << 43;
  do
  {
    v15 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v15);
      }
      while ( *(__int64 *)(v10 + 24) < 0 );
    }
    if ( !v8 )
    {
      PfnPageSizeIndex = MiGetPfnPageSizeIndex(v10);
      if ( PfnPageSizeIndex == 3 )
      {
        goto LABEL_18;
      }
      v8 = MiPageSizes[PfnPageSizeIndex];
    }
    --v8;
LABEL_18:
    if ( (*(_DWORD *)(v10 + 32) & 0x40000000) != 0 )
    {
      MiMoveBadPageChargesCrossPartition(v10, (__int64)a1[1], (ULONG_PTR *)*a1);
    }
    *(_QWORD *)(v10 + 40) = v13 ^ (*(_QWORD *)(v10 + 40) ^ v13) & 0xFFE007FFFFFFFFFFuLL;
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v10 += 48LL;
  }
  while ( v10 != 48 * (a3 + a2) - 0x220000000000LL );
  if ( KiIrqlFlags )
  {
    LOBYTE(v12) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
  }
  __writecr8(CurrentIrql);
  MiUpdatePartitionChildPageCounts((__int64)*a1, (__int64)a1[1], a2, a3);
}
