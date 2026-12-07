/*
 * XREFs of ?MarkFullValid@CSwapChainBuffer@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSwapChainBuffer::MarkFullValid(CSwapChainBuffer *this)
{
  **((_DWORD **)this + 4) = 0;
}
