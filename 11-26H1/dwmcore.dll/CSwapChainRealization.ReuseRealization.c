/*
 * XREFs of ?ReuseRealization@CSwapChainRealization@@UEAAXAEAUCSM_REALIZATION_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwapChainRealization::ReuseRealization(CSwapChainRealization *this, struct CSM_REALIZATION_INFO *a2)
{
  *((_DWORD *)this + 57) = *((_DWORD *)a2 + 1);
}
