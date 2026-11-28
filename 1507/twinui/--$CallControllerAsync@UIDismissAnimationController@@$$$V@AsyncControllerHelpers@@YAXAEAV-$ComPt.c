/*
 * XREFs of ??$CallControllerAsync@UIDismissAnimationController@@$$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x180382DD0
 * Callers:
 *     ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x180384010 (-AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180384930 (-DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x180387D50 (-AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?CurrentVirtualDesktopChanged@CSnapAssistViewHost@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1803880D0 (-CurrentVirtualDesktopChanged@CSnapAssistViewHost@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?DismissAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180388130 (-DismissAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x18009AEBC (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$QueueTask@V_lambda_149fdb81fc3f0a498d8446f8cd1ff1d7_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_149fdb81fc3f0a498d8446f8cd1ff1d7_@@@Z @ 0x1803832AC (--$QueueTask@V_lambda_149fdb81fc3f0a498d8446f8cd1ff1d7_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_43c84ef850e3ca2eaebbfc5822201119_::_lambda_43c84ef850e3ca2eaebbfc5822201119_ @ 0x180383790 (_lambda_43c84ef850e3ca2eaebbfc5822201119_--_lambda_43c84ef850e3ca2eaebbfc5822201119_.c)
 */

__int64 (*__fastcall AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(
        int (__fastcall ****a1)(_QWORD, GUID *, __int64 *)))()
{
  __int64 (*result)(); // rax
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int ControllerApartment; // ebx
  __int64 v5; // rax
  __int64 (*v6)(); // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8[3]; // [rsp+30h] [rbp-18h] BYREF

  result =  IVirtualDesktopNotification::`vcall'{24,{flat}};
  v3 = *a1;
  v6 =  IVirtualDesktopNotification::`vcall'{24,{flat}};
  if ( v3 )
  {
    ControllerApartment = AsyncControllerHelpers::GetControllerApartment(v3);
    v5 = lambda_43c84ef850e3ca2eaebbfc5822201119_::_lambda_43c84ef850e3ca2eaebbfc5822201119_(v7, &v6, a1);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_149fdb81fc3f0a498d8446f8cd1ff1d7_>(ControllerApartment, v5);
    return (__int64 (*)())Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  }
  return result;
}
