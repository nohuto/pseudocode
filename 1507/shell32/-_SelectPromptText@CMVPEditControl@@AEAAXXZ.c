/*
 * XREFs of ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x180376354
 * Callers:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x180373AC0 (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x180375A38 (-_ProtectAndSelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18037365C (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1803763AC (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

void __fastcall CMVPEditControl::_SelectPromptText(CMVPEditControl *this)
{
  struct _charrange v2; // [rsp+20h] [rbp-28h] BYREF
  struct _charrange v3; // [rsp+28h] [rbp-20h] BYREF

  CMVPEditControl::_GetPromptCharRange(this, &v2);
  v3.cpMin = v2.cpMax;
  v3.cpMax = v2.cpMin;
  CMVPEditControl::_SetSelEx(this, &v3);
}
