/*
 * XREFs of ?IsSelectable@CGridListTileElement@@UEAA_NXZ @ 0x180155790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGridListTileElement::IsSelectable(CGridListTileElement *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 13) + 84LL);
}
