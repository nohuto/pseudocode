/*
 * XREFs of ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x1803C55E8
 * Callers:
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x1802320C0 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x1803BE520 (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 */

int __fastcall CProgressDialogUI::_CreateParser(CProgressDialogUI *this)
{
  DirectUI::DUIXmlParser **v1; // rsi
  int result; // eax
  HWND Parent; // rax

  v1 = (DirectUI::DUIXmlParser **)((char *)this + 296);
  result = DirectUI::DUIXmlParser::Create(
             (struct DirectUI::DUIXmlParser **)this + 37,
             0LL,
             0LL,
             (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
             0LL);
  if ( result >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming(*v1, *((HWND *)this + 25));
    AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
      (CProgressDialogUI *)((char *)this + 616),
      *((HWND *)this + 25));
    Parent = GetParent(*((HWND *)this + 25));
    AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
      (CProgressDialogUI *)((char *)this + 616),
      Parent);
    return DirectUI::DUIXmlParser::SetXMLFromResource(*v1, 0x2Au, g_hinst, (HINSTANCE)&_ImageBase);
  }
  return result;
}
