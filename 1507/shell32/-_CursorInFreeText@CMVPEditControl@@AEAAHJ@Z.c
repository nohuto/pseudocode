/*
 * XREFs of ?_CursorInFreeText@CMVPEditControl@@AEAAHJ@Z @ 0x180371E54
 * Callers:
 *     ?_DropTokens@CMVPEditControl@@AEAAJPEBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x180371F6C (-_DropTokens@CMVPEditControl@@AEAAJPEBV-$CDSA@UMVPTOKENDATA@@@@H@Z.c)
 * Callees:
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z @ 0x180373500 (-_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z.c)
 */

_BOOL8 __fastcall CMVPEditControl::_CursorInFreeText(CMVPEditControl *this, int a2)
{
  struct _charrange v3; // [rsp+40h] [rbp+18h] BYREF

  CMVPEditControl::_GetFreeTextRange(this, a2, &v3);
  return v3.cpMax - v3.cpMin > 0;
}
