/*
 * XREFs of IsWinUIDialogActive @ 0x180352848
 * Callers:
 *     ?IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ @ 0x180352894 (-IsWinUIDialogOpen@CAutoPlayParams@@AEAA_NXZ.c)
 *     ?IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ @ 0x1803528C4 (-IsWinUIDialogOpen@CProximityParams@@AEAA_NXZ.c)
 * Callees:
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801FC478 (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UDisplayMonitorInfoCollection.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180355C34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NW4R.c)
 */

bool __fastcall IsWinUIDialogActive(_QWORD *a1, __int64 *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62141177>::GetImpl'::`2'::impl);
  return *a1
      && *a2
      && !(unsigned int)winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>::Status(a2);
}
