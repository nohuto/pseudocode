/*
 * XREFs of ?_UpdateBadgeNumber@CBadgeElement@@AEAAJIPEA_N@Z @ 0x18035E298
 * Callers:
 *     ?_UpdateBadgeContent@CBadgeElement@@AEAAJW4TILE_BADGE_TYPE@@IPEA_N@Z @ 0x18035E124 (-_UpdateBadgeContent@CBadgeElement@@AEAAJW4TILE_BADGE_TYPE@@IPEA_N@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_UpdateAccessibility@CBadgeElement@@AEAAJPEBG@Z @ 0x18035E018 (-_UpdateAccessibility@CBadgeElement@@AEAAJPEBG@Z.c)
 */

signed int __fastcall CBadgeElement::_UpdateBadgeNumber(CBadgeElement *this, unsigned int Value, bool *a3)
{
  signed int result; // eax
  WCHAR Buffer[20]; // [rsp+20h] [rbp-38h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( !Value )
    return CBadgeElement::_UpdateAccessibility(this, (const unsigned __int16 *)&pszStr1);
  if ( Value <= 0x63 )
  {
    if ( _ltow_s(Value, (wchar_t *)Buffer, 0x14uLL, 10) )
    {
      result = -2147418113;
LABEL_9:
      if ( result < 0 )
        return result;
    }
  }
  else if ( !LoadStringW((HINSTANCE)&_ImageBase, 0x11A2u, Buffer, 20) )
  {
    result = ResultFromKnownLastError();
    goto LABEL_9;
  }
  result = DirectUI::Element::SetContentString(this, (const unsigned __int16 *)Buffer);
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetContentAlign(this, 1);
    if ( result >= 0 )
    {
      result = CBadgeElement::_UpdateAccessibility(this, (const unsigned __int16 *)Buffer);
      if ( a3 )
        *a3 = 1;
    }
  }
  return result;
}
