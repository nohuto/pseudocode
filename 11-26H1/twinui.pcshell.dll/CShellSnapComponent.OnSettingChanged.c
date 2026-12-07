/*
 * XREFs of ?OnSettingChanged@CShellSnapComponent@@UEAAJW4SETTING_IDENTIFIER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingChanged@AEAW4SETTING_IDENTIFIER@@@CSnapComponentTelemetry@@SAXAEAW4SETTING_IDENTIFIER@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitializeSnapFlyout@CShellSnapComponent@@AEAAJXZ
 *     ?IsSnapBarSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?IsSnapFlyoutSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDockThreshold@CShellSnapComponent@@AEAAXXZ
 *     ?ShutdownSnapFlyout@CShellSnapComponent@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellSnapComponent::OnSettingChanged(__int64 a1, int a2)
{
  struct IImmersiveSettingsCache *v4; // rdx
  char v5; // r8
  char v7; // si
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  char v11; // r8
  char IsSnapFlyoutSettingEnabled; // al
  SnapLayoutHelpers *v13; // rcx
  struct IImmersiveSettingsCache *v14; // rdx
  char IsSnapBarSettingEnabled; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // edi
  __int64 v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v22; // [rsp+38h] [rbp+10h] BYREF

  v22 = a2;
  CSnapComponentTelemetry::SettingChanged<enum SETTING_IDENTIFIER &>(&v22);
  if ( a2 == 4 )
  {
    *(_BYTE *)(a1 + 284) = 1;
    return 0LL;
  }
  if ( a2 == 13 )
  {
    v7 = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
      1u,
      v5);
    v8 = *(_QWORD *)(a1 + 104);
    v22 = 0;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 32LL))(v8, 13LL, &v22);
    if ( v9 >= 0 )
    {
      if ( v22 )
      {
LABEL_9:
        *(_BYTE *)(a1 + 996) = v7;
        CShellSnapComponent::SetDockThreshold((CShellSnapComponent *)(a1 - 160), v10, v11);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        731LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
        (const char *)(unsigned int)v9);
    }
    v7 = 0;
    goto LABEL_9;
  }
  if ( (unsigned int)(a2 - 11) > 1 )
  {
    return 0LL;
  }
  IsSnapFlyoutSettingEnabled = SnapLayoutHelpers::IsSnapFlyoutSettingEnabled(
                                 *(SnapLayoutHelpers **)(a1 - 160 + 264),
                                 v4);
  v13 = *(SnapLayoutHelpers **)(a1 + 104);
  *(_BYTE *)(a1 + 760) = IsSnapFlyoutSettingEnabled;
  IsSnapBarSettingEnabled = SnapLayoutHelpers::IsSnapBarSettingEnabled(v13, v14);
  *(_BYTE *)(a1 + 761) = IsSnapBarSettingEnabled;
  if ( *(_BYTE *)(a1 + 760) || IsSnapBarSettingEnabled )
  {
    if ( *(_QWORD *)(a1 + 752) )
    {
      return 0LL;
    }
    v19 = CShellSnapComponent::InitializeSnapFlyout((CShellSnapComponent *)(a1 - 160), v16, v17, v18);
    if ( v19 >= 0 )
    {
      return 0LL;
    }
    v20 = 2010LL;
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 752) )
    {
      return 0LL;
    }
    v19 = CShellSnapComponent::ShutdownSnapFlyout((CShellSnapComponent *)(a1 - 160), v16, v17, v18);
    if ( v19 >= 0 )
    {
      return 0LL;
    }
    v20 = 2015LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v19);
  return (unsigned int)v19;
}
