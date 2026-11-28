/*
 * XREFs of ?ReloadStyleSheet@CFeedbackUIElement@@UEAAXXZ @ 0x18026BEB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CFeedbackUIElement::ReloadStyleSheet(DirectUI::TouchHWNDElement **this)
{
  HMONITOR v2; // rax
  DirectUI::DUIXmlParser *v3; // [rsp+20h] [rbp-28h] BYREF
  RECT v4; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&v4.left = 0LL;
  *(_QWORD *)&v4.right = 0LL;
  v2 = MonitorFromRect(&v4, 1u);
  DirectUI::TouchHWNDElement::UsePerMonitorScaling(this[6], v2);
  if ( (*(int (__fastcall **)(DirectUI::TouchHWNDElement *, DirectUI::DUIXmlParser **))(*(_QWORD *)this[6] + 440LL))(
         this[6],
         &v3) >= 0 )
  {
    DirectUI::DUIXmlParser::UpdateSheets(v3, this[6]);
    DirectUI::DUIXmlParser::Destroy(v3);
  }
}
