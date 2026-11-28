/*
 * XREFs of ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1800FA42C
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800F94DC (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D390 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001D514 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _lambda_5bb18fdb6316d5e20d7102cc8ce62911_::_lambda_5bb18fdb6316d5e20d7102cc8ce62911_ @ 0x180331B0C (_lambda_5bb18fdb6316d5e20d7102cc8ce62911_--_lambda_5bb18fdb6316d5e20d7102cc8ce62911_.c)
 *     _lambda_5bb18fdb6316d5e20d7102cc8ce62911_::operator() @ 0x1804D3334 (_lambda_5bb18fdb6316d5e20d7102cc8ce62911_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::SetDesktopWorkAreas(CDesktopBrowser *this, HWND a2, struct tagRECT *a3)
{
  __int64 v4; // rbx
  bool v5; // dl
  int v6; // eax
  int v7; // ebx
  int v8[2]; // [rsp+20h] [rbp-29h] BYREF
  int v9; // [rsp+2Ch] [rbp-1Dh]
  unsigned int v10[2]; // [rsp+30h] [rbp-19h] BYREF
  const char *v11; // [rsp+38h] [rbp-11h]
  const char *v12; // [rsp+40h] [rbp-9h]
  __int16 v13; // [rsp+48h] [rbp-1h]
  _BYTE v14[32]; // [rsp+50h] [rbp+7h] BYREF
  struct tagRECT *v15; // [rsp+70h] [rbp+27h] BYREF
  HWND v16; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v16 = a2;
  v15 = a3;
  if ( !*((_QWORD *)this + 20) )
    return 2147500037LL;
  v4 = lambda_5bb18fdb6316d5e20d7102cc8ce62911_::_lambda_5bb18fdb6316d5e20d7102cc8ce62911_(v14, this, &v16, &v15);
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\shell32\\unicpp\\desktop.cpp";
  v12 = "SetDesktopWorkAreas";
  v13 = 2552;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    2u,
    1LL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8, v5);
  v6 = lambda_5bb18fdb6316d5e20d7102cc8ce62911_::operator()(v4);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (__int64)v10);
  if ( *(_QWORD *)v8 )
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA21,
      (int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
