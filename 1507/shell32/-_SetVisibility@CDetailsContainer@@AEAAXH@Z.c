/*
 * XREFs of ?_SetVisibility@CDetailsContainer@@AEAAXH@Z @ 0x18002BB70
 * Callers:
 *     ?_Update@CDetailsContainer@@AEAAXXZ @ 0x18002B9A8 (-_Update@CDetailsContainer@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDetailsContainer::_SetVisibility(IPropertyBag **this, BOOL a2)
{
  BOOL value; // [rsp+20h] [rbp-18h] BYREF

  if ( PSPropertyBag_ReadBOOL(this[32], L"DetailsContainerSizer_Visible", &value) < 0 || a2 != value )
    PSPropertyBag_WriteBOOL(this[32], L"DetailsContainerSizer_Visible", a2);
}
