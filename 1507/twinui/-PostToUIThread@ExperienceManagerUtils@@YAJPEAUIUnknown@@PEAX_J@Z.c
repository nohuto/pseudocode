/*
 * XREFs of ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x18004F094
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@CCortanaExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x180018EF0 (-_OnClientWindowReadyForPresentationChanged@CCortanaExperienceManager@@AEAAJPEAUIClientWindowSta.c)
 *     ?OnViewHidden@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180019F40 (-OnViewHidden@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnIdleStateChanged@XamlLauncherState@@UEAAJH@Z @ 0x18001B950 (-OnIdleStateChanged@XamlLauncherState@@UEAAJH@Z.c)
 *     ?PostTargetedMessage@CActionCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z @ 0x18004F068 (-PostTargetedMessage@CActionCenterExperienceManager@@CAJPEAXW4TargetedMessageKind@1@G@Z.c)
 *     ?ShellModeWNFCallback@CStartExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1800B31F0 (-ShellModeWNFCallback@CStartExperienceManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK.c)
 *     ?OnApplicationActivatedForLaunch@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x1800B5560 (-OnApplicationActivatedForLaunch@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@.c)
 *     _lambda_dbf1fd2c5482515fac1908dc0a49294f_::operator() @ 0x1800B7900 (_lambda_dbf1fd2c5482515fac1908dc0a49294f_--operator().c)
 *     ?OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024FC40 (-OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _lambda_c866ed151223a064792d392cc136400c_::_helper_func_cdecl_ @ 0x1802518F0 (_lambda_c866ed151223a064792d392cc136400c_--_helper_func_cdecl_.c)
 *     _lambda_160323e9cffa913779ec6772bd3668e3_::_helper_func_cdecl_ @ 0x1802592F0 (_lambda_160323e9cffa913779ec6772bd3668e3_--_helper_func_cdecl_.c)
 *     _lambda_2de0f1b005cbbb7cd3e66ab73dc2f9dd_::_helper_func_cdecl_ @ 0x18036E9F0 (_lambda_2de0f1b005cbbb7cd3e66ab73dc2f9dd_--_helper_func_cdecl_.c)
 *     _lambda_68693cfcaca877f557ff1338956e9e41_::_helper_func_cdecl_ @ 0x18036EAC0 (_lambda_68693cfcaca877f557ff1338956e9e41_--_helper_func_cdecl_.c)
 *     _lambda_95c8d1fe921b5888b606d59c9740f54f_::_helper_func_cdecl_ @ 0x18036EB30 (_lambda_95c8d1fe921b5888b606d59c9740f54f_--_helper_func_cdecl_.c)
 *     _lambda_a27211934fe529b08014927676d66091_::_helper_func_cdecl_ @ 0x18036EB70 (_lambda_a27211934fe529b08014927676d66091_--_helper_func_cdecl_.c)
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x18004F0C0 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ExperienceManagerUtils::PostToUIThread(ExperienceManagerUtils *this, struct IUnknown *a2, void *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-8h]
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ExperienceManagerUtils::PostToUIThread(this, a2, 0LL, (unsigned int)a3, v6);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xE9,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp",
      (const char *)(unsigned int)v3,
      v7);
  return v4;
}
