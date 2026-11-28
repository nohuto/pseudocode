/*
 * XREFs of ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1803BF660
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x1803BE3F0 (-DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800A90B8 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ @ 0x1803BFFC4 (-UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ.c)
 */

void __fastcall CConflictResolutionDlg::OnThemeChanged(
        CConflictResolutionDlg *this,
        struct DirectUI::ThemeChangedEvent *a2)
{
  HWND v3; // rax
  __int64 v4; // r9
  DirectUI::DUIXmlParser *v5; // rcx
  DirectUI::DUIXmlParser *v6; // rcx
  struct DirectUI::DUIXmlParser *v7; // [rsp+30h] [rbp-18h] BYREF

  DirectUI::HWNDElement::OnThemeChanged(this, a2);
  v3 = (HWND)*((_QWORD *)this + 25);
  v7 = 0LL;
  if ( (int)DUI_CreateParserFromResource(g_hinst, 0x25u, DEVICE_SCALE_FACTOR_INVALID, v4, v3, &v7) >= 0 )
  {
    v5 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 34);
    if ( v5 )
      DirectUI::DUIXmlParser::Destroy(v5);
    v6 = v7;
    *((_QWORD *)this + 34) = v7;
    DirectUI::DUIXmlParser::UpdateSheets(v6, this);
  }
  CConflictResolutionDlg::UpdateMainElementWidth(this);
}
