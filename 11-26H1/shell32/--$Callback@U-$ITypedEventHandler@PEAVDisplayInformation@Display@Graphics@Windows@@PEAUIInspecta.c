/*
 * XREFs of ??$Callback@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@@01@$$QEAV_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@@Z @ 0x1804FE0C0
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x180137720 (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049B20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??$Make@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@$0?0PEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIDisplayInformation@234@@Internal@Foundation@Windows@@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@Z@Details@WRL@Microsoft@@V_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@$0?0PEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVDisplayInformation@Display@Graphics@Windows@@PEAUIDisplayInformation@234@@Internal@Foundation@Windows@@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUIDisplayInformation@Display@Graphics@3@PEAUIInspectable@@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_@@@Z @ 0x1804FE174 (--$Make@U-$DelegateInvokeHelper@U-$ITypedEventHandler@PEAVDisplayInformation@Display@Graphics@Wi.c)
 */

volatile int **__fastcall Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>,_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_>(
        volatile int **a1)
{
  volatile int **v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (volatile int **)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Graphics::Display::DisplayInformation *,Windows::Graphics::Display::IDisplayInformation *>,IInspectable *>::*)(Windows::Graphics::Display::IDisplayInformation *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>,_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_,-1,Windows::Graphics::Display::IDisplayInformation *,IInspectable *>,_lambda_b1d3d5239cf9cb1f39a745a48be3e17c_>(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v4, v3);
  }
  return a1;
}
