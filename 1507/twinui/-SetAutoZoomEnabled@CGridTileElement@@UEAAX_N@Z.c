/*
 * XREFs of ?SetAutoZoomEnabled@CGridTileElement@@UEAAX_N@Z @ 0x180155560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::SetAutoZoomEnabled(CGridTileElement *this, char a2)
{
  *(_BYTE *)(*((_QWORD *)this + 8) + 152LL) = a2;
}
