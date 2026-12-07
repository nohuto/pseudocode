/*
 * XREFs of ?Current@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 * Callers:
 *     ?get_Current@?$produce@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplicationStatics@34567@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading@@@details@wil@@QEAA_NXZ
 *     ?CurrentNoMetadata@XamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU134567@XZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     std::call_once__lambda_7e80e0aff9448299360ede9f8e7c4393___
 *     std::call_once__lambda_f4aa202e63529ea06fb7833625e5e927___
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication::Current(
        _RTL_RUN_ONCE *a1,
        __int64 *a2)
{
  __int64 v4; // rbx
  _RTL_RUN_ONCE *v5; // rcx
  _RTL_RUN_ONCE *v7; // [rsp+50h] [rbp+18h] BYREF
  _RTL_RUN_ONCE *v8; // [rsp+58h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_XamlApplicationLazyMetadataLoading>::GetImpl'::`2'::impl) )
  {
    winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication::CurrentNoMetadata(
      a1,
      (__int64 *)&v7);
    v4 = (__int64)v7;
    if ( v7 )
    {
      v5 = v7 - 3;
    }
    else
    {
      v5 = 0LL;
    }
    v8 = v5;
    std::call_once__lambda_f4aa202e63529ea06fb7833625e5e927___(v5 + 10, (__int64)&v8);
    v7 = 0LL;
    *a2 = v4;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
  }
  else
  {
    v7 = a1;
    std::call_once__lambda_7e80e0aff9448299360ede9f8e7c4393___(a1 + 4, (__int64)&v7);
    *a2 = (__int64)a1[5].Ptr;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(a2);
  }
  return a2;
}
