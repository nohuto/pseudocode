/*
 * XREFs of ?AddRef@CSwapChainRealization@@UEAAKXZ
 * Callers:
 *     ?AddRef@CSwapChainRealization@@W7EAAKXZ
 *     ?AddRef@CSwapChainRealization@@WBA@EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CSwapChainRealization::AddRef(CSwapChainRealization *this)
{
  return CMILRefCountImpl::AddReference((CSwapChainRealization *)((char *)this + 24));
}
