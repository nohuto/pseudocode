/*
 * XREFs of ?_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z @ 0x1803C57C8
 * Callers:
 *     ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x1803C5C58 (-_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1800CA804 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CProgressDialogUI::_FormattedSetContentString(
        CProgressDialogUI *this,
        struct DirectUI::Element *a2,
        unsigned __int16 *a3,
        int a4)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( a4 )
  {
    _FormatMessageFromId(0x808Eu, Buffer, 0x104u, a3);
  }
  else if ( (int)StringCchCopyW(Buffer, 0x104uLL, a3) < 0 )
  {
    return;
  }
  DirectUI::Element::SetContentString(a2, Buffer);
}
