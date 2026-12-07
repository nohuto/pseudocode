/*
 * XREFs of ?TryCleanupHiddenSnapBar@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA_NXZ
 * Callers:
 *     ?TryCleanupHiddenSnapBar@?$produce@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapFlyoutInstance@34567@@impl@winrt@@UEAAHPEA_N@Z
 *     _lambda_d3d99d077aa6088e001c766fa29bfd0f_::operator()
 * Callees:
 *     ??$SnapFlyoutInstance_TryCleanupHidden@AEAI@SnapFlyoutTelemetry@@SAXAEAI@Z
 *     ?Shutdown@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAAXXZ
 */

char __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::TryCleanupHiddenSnapBar(
        winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *this)
{
  SnapFlyoutTelemetry::SnapFlyoutInstance_TryCleanupHidden<unsigned int &>((int *)this + 80);
  if ( *((_BYTE *)this + 339) || *((_DWORD *)this + 93) != 2 )
  {
    return 0;
  }
  winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::Shutdown(this);
  return 1;
}
