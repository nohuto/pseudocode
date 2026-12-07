/*
 * XREFs of IsWinUIDialogActive
 * Callers:
 *     ?IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ
 *     ?IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

bool __fastcall IsWinUIDialogActive(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  return *a1
      && *a2
      && !(unsigned int)winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>::Status(
                          a2,
                          v4,
                          v5);
}
