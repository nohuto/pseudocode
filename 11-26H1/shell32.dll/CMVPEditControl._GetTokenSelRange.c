/*
 * XREFs of ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 * Callers:
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ
 *     ?_OnEditDoubleClick@CMVPEditControl@@AEAAHHHI@Z
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ
 * Callees:
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z
 *     ?_GetTokenAfter@CMVPEditControl@@AEAAJJ@Z
 *     __security_check_cookie
 */

void __fastcall CMVPEditControl::_GetTokenSelRange(HWND *this, struct _charrange *a2)
{
  LONG TokenAfter; // eax
  LONG cpMax; // edx
  struct _charrange v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  CMVPEditControl::_GetCharacterSelRange(this, &v6);
  TokenAfter = CMVPEditControl::_GetTokenAfter((CMVPEditControl *)this, v6.cpMin);
  cpMax = v6.cpMax;
  a2->cpMin = TokenAfter;
  a2->cpMax = CMVPEditControl::_GetTokenAfter((CMVPEditControl *)this, cpMax);
}
