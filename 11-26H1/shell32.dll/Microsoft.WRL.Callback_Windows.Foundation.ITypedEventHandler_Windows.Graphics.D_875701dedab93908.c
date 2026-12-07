/*
 * XREFs of ??$Callback@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@$$QEAV_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@@Z
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 * Callees:
 *     ??$Make@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@$0?0PEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIDisplayInformation@234@@Internal@Foundation@Windows@@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@Z@Details@WRL@Microsoft@@V_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@$0?0PEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIDisplayInformation@234@@Internal@Foundation@Windows@@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ
 */

volatile int **__fastcall Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>,_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_>(
        volatile int **a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Graphics::Display::DisplayInformation *,Windows::Graphics::Display::IDisplayInformation *>,IInspectable *>::*)(Windows::Graphics::Display::IDisplayInformation *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>,_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_,-1,Windows::Graphics::Display::IDisplayInformation *,IInspectable *>,_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_>(
         &v7,
         a2);
  v4 = (volatile int *)*v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v5, v4);
  }
  return a1;
}
