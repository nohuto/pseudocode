/*
 * XREFs of MiReturnBadPagesToBadList
 * Callers:
 *     MiRemoveBadPages
 *     MmRemovePhysicalMemory
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiInsertPageInList
 *     MiSetPfnContainingFrame
 */

__int64 __fastcall MiReturnBadPagesToBadList(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 i; // rsi
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // edx
  unsigned __int8 v9; // cl
  __int64 result; // rax
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  v3 = 48 * a1 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  for ( i = 0LL; i < v2; v3 += 48LL )
  {
    v11 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v11);
      }
      while ( *(__int64 *)(v3 + 24) < 0 );
    }
    if ( !*(_QWORD *)(v3 + 8) )
    {
      *(_QWORD *)(v3 + 8) = -4LL;
    }
    *(_DWORD *)(v3 + 32) &= 0xFFFF0000;
    MiSetPfnContainingFrame(v3, 0LL);
    *(_QWORD *)(v3 + 24) &= ~0x4000000000000000uLL;
    MiInsertPageInList(v3, 0x20u, v6, v7);
    _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (++i & 0x3F) == 0 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v9 = KeGetCurrentIrql();
      if ( v9 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v8) = 2;
        KiRaiseIrqlProcessIrqlFlags(v9, v8);
      }
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
