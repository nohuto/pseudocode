/*
 * XREFs of ?GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ
 * Callers:
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59439536@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ
 */

bool __fastcall FileExplorerTelemetryCommon::ActionDetails::GetWasCloudFlyoutHovered(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59439536>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59439536>::GetImpl'::`2'::impl);
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((_BYTE *)this + 185);
}
