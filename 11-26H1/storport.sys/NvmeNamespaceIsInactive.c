/*
 * XREFs of NvmeNamespaceIsInactive
 * Callers:
 *     NvmeAdapterFabricControllerUpdateNamespace
 *     NvmeControllerCreateNvmeNamespace
 * Callees:
 *     <none>
 */

char __fastcall NvmeNamespaceIsInactive(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( !*(_QWORD *)a1 || !*(_BYTE *)(a1 + 4LL * (*(_BYTE *)(a1 + 26) & 0xF) + 130) )
  {
    return 1;
  }
  return v1;
}
