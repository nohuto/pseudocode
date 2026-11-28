/*
 * XREFs of ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1801EC0D0
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z @ 0x180021CB8 (-LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Expe.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801EA010 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EAC40 (-OnViewCloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801EB290 (-OnViewUncloaking@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18000C040 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801E7BA0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PMC@@@details@wil@@AEAA-.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x18021252C (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SetBorderAccent(CPenWorkspaceExperienceManager *this, int a2)
{
  unsigned int v3; // r8d
  int v5; // [rsp+50h] [rbp+8h] BYREF
  __int16 v6; // [rsp+54h] [rbp+Ch]
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  if ( a2 )
  {
    v3 = *(_DWORD *)Feature_PMC__descriptor;
    if ( (*(_DWORD *)Feature_PMC__descriptor & 4) == 0 )
    {
      v7 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_PMC>::GetCachedFeatureEnabledState(this, &v7);
      v3 = v7;
    }
    v5 = 1;
    v6 = 3;
    wil::details::ReportUsageToService(
      (struct wil_details_FeatureReportingCache *)&unk_1804E0F30,
      0x164224Eu,
      (v3 >> 10) & 1,
      (v3 >> 11) & 1,
      (__int64)&v5,
      1u,
      3);
  }
  *((_DWORD *)this + 138) = 0;
  CSingleViewShellExperience::ShowBorder((char *)this + 144, 0LL, 0LL);
  return 0LL;
}
