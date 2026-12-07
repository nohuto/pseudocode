/*
 * XREFs of MiDiscardPtePrototype
 * Callers:
 *     MiDiscardPte
 *     MiWsleFree
 * Callees:
 *     MiCopyOnWriteCombineCloneDereference
 *     MiGetPrototypePteDirect
 *     MiIsPrototypePteVadLookup
 *     MiMakeDemandZeroPte
 *     MiReadPteShadow
 */

__int64 __fastcall MiDiscardPtePrototype(__int64 *a1)
{
  unsigned __int64 PteShadow; // r8
  unsigned __int64 v3; // r8
  ULONG_PTR PrototypePteDirect; // rax
  char v5; // r9
  __int64 v6; // rbx
  __int64 v7; // r10
  __int64 result; // rax

  PteShadow = *a1;
  if ( (unsigned __int64)a1 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a1 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)a1, *a1);
  }
  MiIsPrototypePteVadLookup(PteShadow);
  PrototypePteDirect = MiGetPrototypePteDirect(v3);
  v6 = *(_QWORD *)(PrototypePteDirect + 16);
  MiCopyOnWriteCombineCloneDereference(
    PrototypePteDirect,
    v5 + 1,
    *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v7 + 174)),
    v7);
  result = MiMakeDemandZeroPte(MmMakeProtectNotWriteCopy[v6 & 0x1F]);
  *a1 = result;
  return result;
}
