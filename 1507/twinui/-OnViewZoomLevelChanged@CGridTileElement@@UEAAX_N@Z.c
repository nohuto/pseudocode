/*
 * XREFs of ?OnViewZoomLevelChanged@CGridTileElement@@UEAAX_N@Z @ 0x180155510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::OnViewZoomLevelChanged(CGridTileElement *this, char a2)
{
  *(_BYTE *)(*((_QWORD *)this + 15) + 155LL) = a2;
}
