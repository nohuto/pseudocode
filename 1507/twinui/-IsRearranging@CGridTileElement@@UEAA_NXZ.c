/*
 * XREFs of ?IsRearranging@CGridTileElement@@UEAA_NXZ @ 0x1801554D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGridTileElement::IsRearranging(CGridTileElement *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 15) + 49LL);
}
