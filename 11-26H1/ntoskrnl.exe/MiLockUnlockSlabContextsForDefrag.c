/*
 * XREFs of MiLockUnlockSlabContextsForDefrag
 * Callers:
 *     MiDefragmentSlabWorker
 *     MiEstablishDefragSlabEntries
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiEnumerateSlabAllocatorsEx
 */

void __fastcall MiLockUnlockSlabContextsForDefrag(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rbp
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 v7; // rdi

  v3 = a2;
  if ( a2 && !a3 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    *(_BYTE *)(a1 + 80) = CurrentIrql;
  }
  MiEnumerateSlabAllocatorsEx(
    *(_QWORD *)a1,
    (__int64)MiLockSlabAllocator,
    v3,
    *(_DWORD *)(a1 + 68),
    *(_DWORD *)(a1 + 72));
  if ( !(_DWORD)v3 && !a3 )
  {
    v7 = *(unsigned __int8 *)(a1 + 80);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), *(_BYTE *)(a1 + 80));
    }
    __writecr8(v7);
    *(_BYTE *)(a1 + 80) = 17;
  }
}
