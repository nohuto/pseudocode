/*
 * XREFs of ?Release@CAppsSearchBox@@W7EAAKXZ @ 0x1801557C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __fastcall CAppsSearchBox::Release(__int64 a1)
{
  return CGridTileElement::AddRef((LPVOID)(a1 - 8));
}
