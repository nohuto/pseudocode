/*
 * XREFs of ?_UpdateAutomationProperties@CLogoElement@@AEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18035FE40
 * Callers:
 *     ?UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@W4TILE_ZOOM_LEVEL@@PEBUtagSIZE@@@Z @ 0x18035EE1C (-UpdateLogo@CLogoElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

signed int __fastcall CLogoElement::_UpdateAutomationProperties(
        CLogoElement *this,
        const struct TILE_COMMON_TRAITS *a2)
{
  signed int result; // eax
  WCHAR Buffer[20]; // [rsp+20h] [rbp-38h] BYREF

  memset_0(Buffer, 0, sizeof(Buffer));
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x11E3u, Buffer, 20) )
    return DirectUI::Element::SetAccName(this, (const unsigned __int16 *)Buffer);
  result = ResultFromKnownLastError();
  if ( result >= 0 )
    return DirectUI::Element::SetAccName(this, (const unsigned __int16 *)Buffer);
  return result;
}
