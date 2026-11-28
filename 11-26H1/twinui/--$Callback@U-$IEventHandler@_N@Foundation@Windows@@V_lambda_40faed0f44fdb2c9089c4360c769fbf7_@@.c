/*
 * XREFs of ??$Callback@U?$IEventHandler@_N@Foundation@Windows@@V_lambda_40faed0f44fdb2c9089c4360c769fbf7_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@01@$$QEAV_lambda_40faed0f44fdb2c9089c4360c769fbf7_@@@Z @ 0x1803632B8
 * Callers:
 *     ?RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ @ 0x1800BDAA4 (-RegisterConfirmatorHost@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$DelegateInvokeHelper@U?$IEventHandler@_N@Foundation@Windows@@V_lambda_40faed0f44fdb2c9089c4360c769fbf7_@@$0?0PEAUIInspectable@@E@?$DelegateArgTraits@P8?$IEventHandler_impl@U?$AggregateType@_NE@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAUIInspectable@@E@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_40faed0f44fdb2c9089c4360c769fbf7_@@@Z @ 0x1803633C8 (--0-$DelegateInvokeHelper@U-$IEventHandler@_N@Foundation@Windows@@V_lambda_40faed0f44fdb2c9089c4.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<bool>,_lambda_40faed0f44fdb2c9089c4360c769fbf7_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 *result; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    v4 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IEventHandler_impl<Windows::Foundation::Internal::AggregateType<bool,unsigned char>>::*)(IInspectable *,unsigned char)>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<bool>,_lambda_40faed0f44fdb2c9089c4360c769fbf7_,-1,IInspectable *,unsigned char>::DelegateInvokeHelper<Windows::Foundation::IEventHandler<bool>,_lambda_40faed0f44fdb2c9089c4360c769fbf7_,-1,IInspectable *,unsigned char>(
           v5,
           a2);
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  result = a1;
  *a1 = v4;
  return result;
}
