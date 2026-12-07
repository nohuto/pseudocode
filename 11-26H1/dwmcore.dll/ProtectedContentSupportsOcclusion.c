/*
 * XREFs of ?ProtectedContentSupportsOcclusion@@YA_NPEBVCVisual@@@Z
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall ProtectedContentSupportsOcclusion(const struct CVisual *a1)
{
  return (*((_BYTE *)a1 + 102) & 0x40) == 0 || !*((_BYTE *)g_pComposition + 6498);
}
