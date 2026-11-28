/*
 * XREFs of ?SetOrder@CZoomTileElement@@UEAAX_KI@Z @ 0x180155900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CZoomTileElement::SetOrder(CZoomTileElement *this, __int64 a2, int a3)
{
  *((_QWORD *)this + 8) = a2;
  *((_DWORD *)this + 18) = a3;
}
