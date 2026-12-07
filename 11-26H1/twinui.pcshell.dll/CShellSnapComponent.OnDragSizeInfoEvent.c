/*
 * XREFs of ?OnDragSizeInfoEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUDragSizeInfoEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_StuckSnapBarFix@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SNTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CanSnapWindow@CShellSnapComponent@@AEAA_NPEAUHWND__@@@Z
 *     ?HideAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@SnapLayoutProvider@@QEAAXXZ
 *     ?ShowSnapBarAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@W4InputDeviceKind@Shell@UI@WindowsUdk@3@PEAUHWND__@@@Z
 *     ?Stop@OnSnappingCancelled@CSnapComponentTelemetry@@QEAAX_N@Z
 */

__int64 __fastcall CShellSnapComponent::OnDragSizeInfoEvent(
        CShellSnapComponent *this,
        struct Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *a2,
        ApplicationViewHelpers **a3)
{
  ApplicationViewHelpers *v4; // rbp
  int v6; // ebx
  SnapLayoutProvider *v7; // rcx
  char v8; // r8
  char IsEnabled; // al
  CShellSnapComponent *v10; // rcx
  __int64 v11; // rcx
  char v13; // [rsp+40h] [rbp+18h] BYREF

  v4 = *a3;
  if ( *((_DWORD *)a3 + 2) == 2 )
  {
    v6 = 0;
    if ( *((_BYTE *)this + 921) && CShellSnapComponent::CanSnapWindow(this, *a3) )
    {
      switch ( *((_DWORD *)a3 + 4) )
      {
        case 1:
          v6 = 3;
          break;
        case 2:
          v6 = 2;
          break;
        case 4:
          v6 = 1;
          break;
        case 8:
          v6 = 4;
          break;
      }
      SnapFlyoutHost::ShowSnapBarAsync(*((_QWORD *)this + 114), &v13, v6, (__int64)v4);
    }
  }
  else if ( *((_DWORD *)a3 + 2) == 3 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SNTest>::__private_IsEnabledPreCheck(
      `wil::Feature<__WilFeatureTraits_Feature_SNTest>::GetImpl'::`2'::impl,
      3u);
    v7 = (SnapLayoutProvider *)*((_QWORD *)this + 73);
    if ( v7 )
    {
      SnapLayoutProvider::Reset(v7);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
        1u,
        v8);
      if ( **((_DWORD **)this + 182) == 1 )
      {
        CSnapComponentTelemetry::OnSnappingCancelled::Stop((CShellSnapComponent *)((char *)this + 1184), 1u);
      }
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_StuckSnapBarFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_StuckSnapBarFix>::GetImpl'::`2'::impl);
    if ( *((_BYTE *)this + 921) )
    {
      if ( IsEnabled )
      {
        v11 = *((_QWORD *)this + 114);
        if ( !v11 )
        {
          return 0LL;
        }
      }
      else
      {
        if ( !CShellSnapComponent::CanSnapWindow(v10, v4) )
        {
          return 0LL;
        }
        v11 = *((_QWORD *)this + 114);
      }
      SnapFlyoutHost::HideAsync(v11, &v13, 1);
    }
  }
  return 0LL;
}
