/*
 * XREFs of ?OnDestroy@CGridTileElement@@UEAAXXZ @ 0x180346EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::OnDestroy(CGridTileElement *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 81);
  if ( v1 )
  {
    *(_QWORD *)(v1 + 56) = &CTileSelectionBehavior::s_spAlwaysNull;
    *(_QWORD *)(v1 + 64) = &CTileSelectionBehavior::s_spAlwaysNull;
  }
  DirectUI::Element::OnDestroy(this);
}
