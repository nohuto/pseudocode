/*
 * XREFs of ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ
 *     __security_check_cookie
 */

void __fastcall CConflictResolutionDlg::OnThemeChanged(
        CConflictResolutionDlg *this,
        struct DirectUI::ThemeChangedEvent *a2)
{
  HWND v3; // rax
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  DirectUI::HWNDElement::OnThemeChanged((__int64)this, (__int64)a2);
  v3 = (HWND)*((_QWORD *)this + 25);
  v7 = 0LL;
  if ( (int)DUI_CreateParserFromResource((__int64)g_hinst, 0x25u, DEVICE_SCALE_FACTOR_INVALID, v4, v3, &v7) >= 0 )
  {
    v5 = *((_QWORD *)this + 34);
    if ( v5 )
    {
      DirectUI::DUIXmlParser::Destroy(v5);
    }
    v6 = v7;
    *((_QWORD *)this + 34) = v7;
    DirectUI::DUIXmlParser::UpdateSheets(v6, (__int64)this);
  }
  CConflictResolutionDlg::UpdateMainElementWidth(this);
}
