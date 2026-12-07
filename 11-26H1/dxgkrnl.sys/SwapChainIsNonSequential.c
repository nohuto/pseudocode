/*
 * XREFs of ?SwapChainIsNonSequential@@YA_NPEAVDXGSWAPCHAIN@@@Z
 * Callers:
 *     ?CompletePresentIndirectInternal@BLTQUEUE@@AEAAJPEAVBLTENTRY@@PEAT_LARGE_INTEGER@@H@Z
 * Callees:
 *     <none>
 */

bool __fastcall SwapChainIsNonSequential(struct DXGSWAPCHAIN *a1)
{
  return *((_DWORD *)a1 + 58) != 0;
}
