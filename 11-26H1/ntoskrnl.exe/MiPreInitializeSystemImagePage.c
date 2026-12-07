/*
 * XREFs of MiPreInitializeSystemImagePage
 * Callers:
 *     MiAllocateDriverPage
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiClearPfnReuseFields
 *     MiMakeDemandZeroPte
 */

__int64 __fastcall MiPreInitializeSystemImagePage(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v3; // rdx
  __int64 v4; // rax
  unsigned __int64 DemandZeroPte; // rax
  __int64 result; // rax
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 48 * a1 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v7 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v7);
    }
    while ( *(__int64 *)(v1 + 24) < 0 );
  }
  *(_QWORD *)(v1 + 24) &= 0xC000000000000000uLL;
  *(_DWORD *)(v1 + 32) &= 0xFFFF0000;
  *(_QWORD *)v1 = 0LL;
  *(_QWORD *)(v1 + 24) &= 0xFFFFFF0000000000uLL;
  MiClearPfnReuseFields(v1);
  *(_QWORD *)(v1 + 16) = 0LL;
  v4 = *(_QWORD *)(v1 + 16);
  if ( v4 )
  {
    DemandZeroPte = v4 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
  }
  else
  {
    DemandZeroPte = MiMakeDemandZeroPte(4);
  }
  *(_QWORD *)(v1 + 16) = DemandZeroPte;
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v3) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
