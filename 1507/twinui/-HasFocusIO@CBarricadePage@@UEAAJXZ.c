/*
 * XREFs of ?HasFocusIO@CBarricadePage@@UEAAJXZ @ 0x1803E1460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBarricadePage::HasFocusIO(CBarricadePage *this)
{
  DirectUI::Element *v1; // rcx
  unsigned int v2; // edx

  v1 = (DirectUI::Element *)*((_QWORD *)this + 8);
  v2 = 1;
  if ( v1 )
    return !DirectUI::Element::GetKeyWithin(v1);
  return v2;
}
