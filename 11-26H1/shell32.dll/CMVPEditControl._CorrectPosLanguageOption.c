/*
 * XREFs of ?_CorrectPosLanguageOption@CMVPEditControl@@AEAAXXZ
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ
 * Callees:
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 *     __security_check_cookie
 */

void __fastcall CMVPEditControl::_CorrectPosLanguageOption(HWND *this)
{
  struct _charrange v2; // [rsp+20h] [rbp-28h] BYREF
  struct _charrange v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0LL;
  CMVPEditControl::_GetCharacterSelRange(this, &v3);
  if ( v3.cpMin == v3.cpMax && v3.cpMin > 0 )
  {
    v2.cpMin = v3.cpMin - 1;
    v2.cpMax = v3.cpMin - 1;
    CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v2);
    v2.cpMin = v3.cpMin;
    v2.cpMax = v3.cpMin;
    CMVPEditControl::_SetSelEx((CMVPEditControl *)this, &v2);
  }
}
