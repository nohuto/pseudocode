/*
 * XREFs of ?IsSelectable@CGridTileElement@@UEAA_NXZ @ 0x1801554E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGridTileElement::IsSelectable(CGridTileElement *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 35) + 84LL);
}
