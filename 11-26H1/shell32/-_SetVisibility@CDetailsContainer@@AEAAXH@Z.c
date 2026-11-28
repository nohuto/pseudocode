/*
 * XREFs of ?_SetVisibility@CDetailsContainer@@AEAAXH@Z @ 0x1800C4FCC
 * Callers:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x1800C4D14 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CDetailsContainer::_SetVisibility(IPropertyBag **this, BOOL a2)
{
  BOOL value; // [rsp+20h] [rbp-18h] BYREF

  value = 0;
  if ( PSPropertyBag_ReadBOOL(this[33], L"DetailsContainerSizer_Visible", &value) < 0 || a2 != value )
    PSPropertyBag_WriteBOOL(this[33], L"DetailsContainerSizer_Visible", a2);
}
