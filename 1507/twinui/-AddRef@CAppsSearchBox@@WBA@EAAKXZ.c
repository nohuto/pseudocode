/*
 * XREFs of ?AddRef@CAppsSearchBox@@WBA@EAAKXZ @ 0x180152F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __fastcall CAppsSearchBox::AddRef(__int64 a1)
{
  return CGridTileElement::AddRef((LPVOID)(a1 - 16));
}
