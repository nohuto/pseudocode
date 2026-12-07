/*
 * XREFs of ?SetScanoutPresentCount@CSwapChainBuffer@@UEAAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwapChainBuffer::SetScanoutPresentCount(CSwapChainBuffer *this, int a2)
{
  *((_DWORD *)this + 27) = a2;
}
