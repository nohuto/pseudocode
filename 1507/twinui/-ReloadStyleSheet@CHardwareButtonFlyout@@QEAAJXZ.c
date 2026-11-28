/*
 * XREFs of ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x180505F90
 * Callers:
 *     ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180505C30 (-OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180507040 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ReloadStyleSheet(DirectUI::TouchHWNDElement **this)
{
  HMONITOR v2; // rax
  int updated; // ebx
  DirectUI::DUIXmlParser *v5; // [rsp+20h] [rbp-28h] BYREF
  RECT v6; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&v6.left = 0LL;
  *(_QWORD *)&v6.right = 0LL;
  v2 = MonitorFromRect(&v6, 1u);
  DirectUI::TouchHWNDElement::UsePerMonitorScaling(this[6], v2);
  updated = (*(__int64 (__fastcall **)(DirectUI::TouchHWNDElement *, DirectUI::DUIXmlParser **))(*(_QWORD *)this[6]
                                                                                               + 440LL))(
              this[6],
              &v5);
  if ( updated >= 0 )
  {
    updated = DirectUI::DUIXmlParser::UpdateSheets(v5, this[6]);
    DirectUI::DUIXmlParser::Destroy(v5);
  }
  return (unsigned int)updated;
}
