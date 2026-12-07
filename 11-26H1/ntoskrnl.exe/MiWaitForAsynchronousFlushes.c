/*
 * XREFs of MiWaitForAsynchronousFlushes
 * Callers:
 *     MiFlushSection
 * Callees:
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiWaitForAsynchronousFlushes(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 i; // rdi
  __int64 v5; // rcx
  unsigned int v6; // r8d
  unsigned int j; // edx
  __int64 v9; // rbp

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  for ( i = 0LL; i != 8; ++i )
  {
    v5 = 264 * i;
    if ( *(_QWORD *)(264 * i + a1 + 16) && !*(_DWORD *)(v5 + a1 + 52) )
    {
      v9 = v5 + 48;
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      __writecr8(CurrentIrql);
      KeWaitForSingleObject((PVOID)(a1 + v9), WrPageOut, 0, 0, 0LL);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 1 )
      {
        __writecr8(1uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 1;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
      }
    }
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  __writecr8(CurrentIrql);
  v6 = 0;
  for ( j = 0; j < 8; ++j )
  {
    if ( *(int *)(a1 + 264LL * j) < 0 )
    {
      return *(unsigned int *)(a1 + 264LL * j);
    }
  }
  return v6;
}
