/*
 * XREFs of MiReturnEnclavePage
 * Callers:
 *     MiAddPagesToEnclave
 *     MiAllocateEnclavePages
 *     MiCopyPagesIntoEnclave
 *     MiDeleteEnclavePages
 *     MiPrepareEnclaveMetadataPage
 *     MiReturnReservedEnclavePages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInsertPageInFreeOrZeroedList
 */

__int64 __fastcall MiReturnEnclavePage(__int64 a1)
{
  __int64 v2; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v4; // rdx
  __int64 result; // rax
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF

  v2 = 48 * a1 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v6);
    }
    while ( *(__int64 *)(v2 + 24) < 0 );
  }
  *(_QWORD *)(v2 + 24) &= 0xFFFFFF0000000000uLL;
  MiInsertPageInFreeOrZeroedList(a1, 256LL);
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
