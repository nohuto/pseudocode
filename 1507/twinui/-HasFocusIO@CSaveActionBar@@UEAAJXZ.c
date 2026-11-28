/*
 * XREFs of ?HasFocusIO@CSaveActionBar@@UEAAJXZ @ 0x180431290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::HasFocusIO(CSaveActionBar *this)
{
  unsigned int v2; // edi
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx
  DirectUI::Element *v5; // rcx

  v2 = 1;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 3);
  if ( v3 && DirectUI::Element::GetKeyWithin(v3) )
    return 0;
  v4 = (DirectUI::Element *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    if ( DirectUI::Element::GetKeyWithin(v4) )
      return 0;
  }
  v5 = (DirectUI::Element *)*((_QWORD *)this - 22);
  if ( v5 )
  {
    if ( DirectUI::Element::GetKeyWithin(v5) )
      return 0;
  }
  return v2;
}
