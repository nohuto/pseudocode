/*
 * XREFs of ?RetireTransientRegion@CSwapChainBuffer@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
 */

void __fastcall CSwapChainBuffer::RetireTransientRegion(const struct FastRegion::Internal::CRgnData **this)
{
  _DWORD **v1; // rbx

  v1 = (_DWORD **)(this + 15);
  CRegion::Union(this + 4, this + 15);
  **v1 = 0;
}
