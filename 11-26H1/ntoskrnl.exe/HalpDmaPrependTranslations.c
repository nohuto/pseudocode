/*
 * XREFs of HalpDmaPrependTranslations
 * Callers:
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateMapRegistersAtHighLevel
 *     HalpDmaCommitScatterMapBuffers
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpDmaPrependTranslations(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  int i; // edx

  v3 = a1;
  for ( i = a2 - 1; i; --i )
  {
    v3 = *(_QWORD *)(v3 + 8);
  }
  *(_QWORD *)(v3 + 8) = a3;
  return a1;
}
