/*
 * XREFs of ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall DevicesUI::_PlayToPopulateUI(DevicesUI *this)
{
  WCHAR Buffer[256]; // [rsp+40h] [rbp-218h] BYREF

  if ( (int)GenerateStringWithSourceTitle(
              *((_DWORD *)this + 82),
              *((const WCHAR **)this + 33),
              *((HWND *)this + 30),
              1,
              0,
              Buffer) >= 0 )
  {
    DirectUI::Element::SetContentString(*((_QWORD *)this + 63), (__int64)Buffer);
  }
  if ( (int)GenerateStringWithSourceTitle(
              *((_DWORD *)this + 82),
              *((const WCHAR **)this + 33),
              *((HWND *)this + 30),
              0,
              0x2539u,
              Buffer) >= 0 )
  {
    DirectUI::Element::SetContentString(*((_QWORD *)this + 64), (__int64)Buffer);
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2597u, Buffer, 255) - 1) <= 0xFE )
  {
    DirectUI::Element::SetContentString(*((_QWORD *)this + 65), (__int64)Buffer);
  }
  return 0LL;
}
