/*
 * XREFs of ?HasFocusIO@CNavigationBar@@UEAAJXZ @ 0x180441280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNavigationBar::HasFocusIO(CNavigationBar *this)
{
  unsigned int v2; // ebx
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx

  v2 = 1;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 8);
  if ( v3 && DirectUI::Element::GetKeyWithin(v3) )
    return 0;
  v4 = (DirectUI::Element *)*((_QWORD *)this + 24);
  if ( v4 )
  {
    if ( DirectUI::Element::GetKeyWithin(v4) )
      return 0;
  }
  return v2;
}
