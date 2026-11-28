/*
 * XREFs of ?RemoveControls@CTileView@@UEAAJXZ @ 0x1802D1260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileView::RemoveControls(DirectUI::Element **this)
{
  DirectUI::Element **v2; // rbx
  __int64 v3; // rsi
  DirectUI::Element *Parent; // rax

  v2 = this + 31;
  v3 = 2LL;
  do
  {
    if ( *v2 && DirectUI::Element::GetParent(*v2) )
    {
      Parent = DirectUI::Element::GetParent(*v2);
      DirectUI::Element::DestroyAll(Parent, 1);
    }
    v2 += 2;
    --v3;
  }
  while ( v3 );
  if ( DirectUI::Element::GetParent(this[37]) )
    DirectUI::Element::Destroy(this[37], 1);
  return 0LL;
}
