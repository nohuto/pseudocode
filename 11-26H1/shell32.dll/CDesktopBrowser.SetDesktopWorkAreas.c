/*
 * XREFs of ?SetDesktopWorkAreas@CDesktopBrowser@@IEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_5bb18fdb6316d5e20d7102cc8ce62911_::_lambda_5bb18fdb6316d5e20d7102cc8ce62911_
 *     _lambda_5bb18fdb6316d5e20d7102cc8ce62911_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::SetDesktopWorkAreas(CDesktopBrowser *this, HWND a2, struct tagRECT *a3)
{
  unsigned __int16 *v4; // rbx
  int v5; // eax
  int v6; // ebx
  int v7[2]; // [rsp+20h] [rbp-29h] BYREF
  int v8; // [rsp+2Ch] [rbp-1Dh]
  unsigned int v9[2]; // [rsp+30h] [rbp-19h] BYREF
  const char *v10; // [rsp+38h] [rbp-11h]
  const char *v11; // [rsp+40h] [rbp-9h]
  __int16 v12; // [rsp+48h] [rbp-1h]
  _QWORD v13[4]; // [rsp+50h] [rbp+7h] BYREF
  struct tagRECT *v14; // [rsp+70h] [rbp+27h] BYREF
  HWND v15; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v15 = a2;
  v14 = a3;
  if ( !*((_QWORD *)this + 20) )
  {
    return 2147500037LL;
  }
  v4 = (unsigned __int16 *)lambda_5bb18fdb6316d5e20d7102cc8ce62911_::_lambda_5bb18fdb6316d5e20d7102cc8ce62911_(
                             v13,
                             (__int64)this,
                             (__int64)&v15,
                             (__int64)&v14);
  *(_QWORD *)v9 = retaddr;
  v10 = "shell\\shell32\\unicpp\\desktop.cpp";
  v11 = "SetDesktopWorkAreas";
  v12 = 2552;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    2u,
    1LL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v5 = lambda_5bb18fdb6316d5e20d7102cc8ce62911_::operator()(v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (__int64)v9);
  }
  if ( *(_QWORD *)v7 )
  {
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2593LL,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v6);
  }
  return (unsigned int)v6;
}
