/*
 * XREFs of ??0?$CTaskWrapper@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_98883bfe89a845a563803b6100b94273_@@@Z @ 0x180010C24
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_98883bfe89a845a563803b6100b94273_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_98883bfe89a845a563803b6100b94273_@@@Z @ 0x180010B68 (--$Make@V-$CTaskWrapper@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180010D44 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180040E10 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_98883bfe89a845a563803b6100b94273_>::CTaskWrapper<_lambda_98883bfe89a845a563803b6100b94273_>(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *v4; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_98883bfe89a845a563803b6100b94273_>::`vftable';
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    a1 + 16,
    a2);
  *(_BYTE *)(a1 + 32) = *(_BYTE *)(a2 + 16);
  v4 = *(volatile signed __int32 **)(a2 + 24);
  *(_QWORD *)(a1 + 40) = v4;
  if ( v4 )
    _InterlockedIncrement(v4);
  return a1;
}
