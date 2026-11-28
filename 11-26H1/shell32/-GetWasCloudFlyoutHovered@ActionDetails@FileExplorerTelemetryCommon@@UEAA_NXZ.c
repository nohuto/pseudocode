/*
 * XREFs of ?GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ @ 0x180225240
 * Callers:
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ @ 0x180332BA4 (--R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1803335B4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180214C00 (-EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59439536@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18021F5D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59439536@@@details@wil@@QEAA_NW4R.c)
 */

bool __fastcall FileExplorerTelemetryCommon::ActionDetails::GetWasCloudFlyoutHovered(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59439536>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_59439536>::GetImpl'::`2'::impl);
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((_BYTE *)this + 185);
}
