/*
 * XREFs of ?HasFocusIO@CBasketActionBar@@UEAAJXZ @ 0x1804311F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBasketActionBar::HasFocusIO(CBasketActionBar *this)
{
  unsigned int v2; // ebx
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx
  __int64 v5; // rcx

  v2 = 1;
  v3 = (DirectUI::Element *)*((_QWORD *)this + 6);
  if ( v3 && DirectUI::Element::GetKeyWithin(v3) )
    return 0;
  v4 = (DirectUI::Element *)*((_QWORD *)this - 24);
  if ( v4 && DirectUI::Element::GetKeyWithin(v4) )
  {
    return 0;
  }
  else
  {
    v5 = *((_QWORD *)this + 31);
    if ( v5 )
      return (unsigned int)IUnknown_HasFocusIO(v5);
  }
  return v2;
}
