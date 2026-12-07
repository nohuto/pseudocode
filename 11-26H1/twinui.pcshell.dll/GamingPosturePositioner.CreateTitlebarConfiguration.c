/*
 * XREFs of ?CreateTitlebarConfiguration@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationViewTitlebarConfiguration@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     ?GetChromeConfigurationForView@GamingPosturePositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     std::_Func_impl_no_alloc__lambda_dd8ee389a9f4f5ab7613fcb53428afe0__wil::com_ptr_t_IApplicationViewTitlebarConfiguration_wil::err_exception_policy___::_Do_call
 * Callees:
 *     ??$MakeAndInitializeOrThrow@VApplicationViewTitlebarConfiguration@@$$V@wil@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetVisibleButtons@ApplicationViewTitlebarConfiguration@@UEAAJW4TITLE_BAR_BUTTONS@@0@Z
 */

volatile signed __int32 *__fastcall GamingPosturePositioner::CreateTitlebarConfiguration(
        __int64 a1,
        volatile signed __int32 *a2)
{
  volatile signed __int32 *v3; // rax
  int v4; // eax
  volatile signed __int32 *v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  wil::MakeAndInitializeOrThrow<ApplicationViewTitlebarConfiguration,>((volatile signed __int32 *)&v8);
  *((_WORD *)v8 + 24) = 1;
  v3 = v8;
  *((_DWORD *)v8 + 13) = 1;
  *((_DWORD *)v3 + 14) = 1;
  v4 = ApplicationViewTitlebarConfiguration::SetVisibleButtons((__int64)v8, 55, 0);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2718LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      (const char *)(unsigned int)v4);
  }
  *(_QWORD *)(v8 + 17) = 255LL;
  *((_DWORD *)v8 + 19) = 128;
  v5 = v8;
  *((_DWORD *)v8 + 20) = 0;
  *((_BYTE *)v5 + 84) = 1;
  *((_DWORD *)v8 + 22) = 0;
  *(_QWORD *)a2 = v8;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease(&v8);
  return a2;
}
