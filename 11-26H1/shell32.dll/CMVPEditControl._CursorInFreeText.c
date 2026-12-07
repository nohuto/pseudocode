/*
 * XREFs of ?_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z
 * Callers:
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z
 * Callees:
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z
 */

_BOOL8 __fastcall CMVPEditControl::_CursorInFreeText(CMVPEditControl *this, LONG a2)
{
  struct _charrange v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  CMVPEditControl::_GetFreeTextRange(this, a2, &v3);
  return v3.cpMax - v3.cpMin > 0;
}
