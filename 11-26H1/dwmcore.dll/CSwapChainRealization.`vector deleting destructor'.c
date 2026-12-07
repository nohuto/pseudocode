/*
 * XREFs of ??_ECSwapChainRealization@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSwapChainRealization@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSwapChainRealization *__fastcall CSwapChainRealization::`vector deleting destructor'(
        CSwapChainRealization *this,
        char a2)
{
  CSwapChainRealization::~CSwapChainRealization(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
