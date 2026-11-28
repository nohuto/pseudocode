/*
 * XREFs of ?CanRearrange@CGridTileElement@@UEAA_NXZ @ 0x180155340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGridTileElement::CanRearrange(CGridTileElement *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 15) + 110LL);
}
