/*
 * XREFs of ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ @ 0x1805A3B7C
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z @ 0x1805A3D30 (-_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x180469FB0 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 */

__int64 __fastcall DevicesUI::_PlayToPopulateUI(DevicesUI *this)
{
  WCHAR Buffer[256]; // [rsp+40h] [rbp-218h] BYREF

  if ( (int)GenerateStringWithSourceTitle(
              *((_DWORD *)this + 80),
              *((const WCHAR **)this + 32),
              *((HWND *)this + 29),
              1,
              0,
              (wchar_t *)Buffer) >= 0 )
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 63), (const unsigned __int16 *)Buffer);
  if ( (int)GenerateStringWithSourceTitle(
              *((_DWORD *)this + 80),
              *((const WCHAR **)this + 32),
              *((HWND *)this + 29),
              0,
              0x2539u,
              (wchar_t *)Buffer) >= 0 )
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 64), (const unsigned __int16 *)Buffer);
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2597u, Buffer, 255) - 1) <= 0xFE )
    DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 65), (const unsigned __int16 *)Buffer);
  return 0LL;
}
