/*
 * XREFs of ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801CCEF8
 * Callers:
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x180018DE0 (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x180030720 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 *     _lambda_63cb72c57790635ad1abe013bf6503f8_::operator() @ 0x18005D5D0 (_lambda_63cb72c57790635ad1abe013bf6503f8_--operator().c)
 *     ?OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J@Z @ 0x180069C60 (-OnApplicationActivatedForLaunch@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@J.c)
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006CD90 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 *     __lambda_97dac79e72495e24c09f3bd21abee402_::operator()_::_1_::catch$0 @ 0x180164E35 (__lambda_97dac79e72495e24c09f3bd21abee402_--operator()_--_1_--catch$0.c)
 *     _CBrokeredLauncher::CLaunchHelper::_InnerCheckRequirementsAndLaunchFolder_::_1_::catch$0 @ 0x1801E8327 (_CBrokeredLauncher--CLaunchHelper--_InnerCheckRequirementsAndLaunchFolder_--_1_--catch$0.c)
 *     ?put_TargetApplicationUserModelId@CCachedLaunchUriRequest@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E9CB0 (-put_TargetApplicationUserModelId@CCachedLaunchUriRequest@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _lambda_3973286fbc23a77c09292186e2000021_::operator() @ 0x180202E8C (_lambda_3973286fbc23a77c09292186e2000021_--operator().c)
 *     _lambda_521a1e56d9acd343c80ac97b6fbe52f9_::operator() @ 0x180202F3C (_lambda_521a1e56d9acd343c80ac97b6fbe52f9_--operator().c)
 *     _lambda_695f7225eef7a2bf94c2f5a21e669a9c_::operator() @ 0x180202FE8 (_lambda_695f7225eef7a2bf94c2f5a21e669a9c_--operator().c)
 *     _lambda_7a592dd01bec96b9bd7195563ca07b03_::operator() @ 0x1802030A4 (_lambda_7a592dd01bec96b9bd7195563ca07b03_--operator().c)
 *     _lambda_cfe5ad40f2ac67df8f38ab01f2807029_::operator() @ 0x1802032F4 (_lambda_cfe5ad40f2ac67df8f38ab01f2807029_--operator().c)
 *     _lambda_da3b35a88e96e9cd6b01d56130f72c9c_::operator() @ 0x1802033AC (_lambda_da3b35a88e96e9cd6b01d56130f72c9c_--operator().c)
 *     ?OnViewVisibilityRevokedChangedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18025105C (-OnViewVisibilityRevokedChangedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18006C0D0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr, 1, (int)a4);
}
