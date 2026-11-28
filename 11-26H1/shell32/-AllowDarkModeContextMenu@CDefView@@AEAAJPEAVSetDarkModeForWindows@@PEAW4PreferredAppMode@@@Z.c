/*
 * XREFs of ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801B9F44
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D5C4 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _lambda_5bb18fdb6316d5e20d7102cc8ce62911_::_lambda_5bb18fdb6316d5e20d7102cc8ce62911_ @ 0x180331B0C (_lambda_5bb18fdb6316d5e20d7102cc8ce62911_--_lambda_5bb18fdb6316d5e20d7102cc8ce62911_.c)
 *     _lambda_21b284e75a9b4cb652fcecb50dc781a8_::operator() @ 0x180332198 (_lambda_21b284e75a9b4cb652fcecb50dc781a8_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::AllowDarkModeContextMenu(
        CDefView *this,
        struct SetDarkModeForWindows *a2,
        enum PreferredAppMode *a3)
{
  __int64 v3; // rbx
  bool v4; // dl
  int v5; // eax
  int v6; // ebx
  int v8[2]; // [rsp+20h] [rbp-60h] BYREF
  int v9; // [rsp+2Ch] [rbp-54h]
  unsigned int v10[2]; // [rsp+30h] [rbp-50h] BYREF
  const char *v11; // [rsp+38h] [rbp-48h]
  const char *v12; // [rsp+40h] [rbp-40h]
  __int16 v13; // [rsp+48h] [rbp-38h]
  _BYTE v14[24]; // [rsp+50h] [rbp-30h] BYREF
  enum PreferredAppMode *v15; // [rsp+68h] [rbp-18h] BYREF
  struct SetDarkModeForWindows *v16; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v16 = a2;
  v15 = a3;
  *(_DWORD *)a3 = 0;
  v3 = lambda_5bb18fdb6316d5e20d7102cc8ce62911_::_lambda_5bb18fdb6316d5e20d7102cc8ce62911_(v14, &v16, this, &v15);
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp";
  v12 = "DefView_ContextMenuInit";
  v13 = 2201;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
    0x70u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8, v4);
  v5 = lambda_21b284e75a9b4cb652fcecb50dc781a8_::operator()(v3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0x9EA665,
      (__int64)v10);
  if ( *(_QWORD *)v8 )
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x89F,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
