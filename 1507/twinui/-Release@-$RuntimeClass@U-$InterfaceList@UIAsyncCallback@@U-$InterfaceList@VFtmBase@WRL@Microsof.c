/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180036FE0
 * Callers:
 *     ??$RunSync@V_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@CreationThreadDispatcher@@QEAAJV_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@Z @ 0x180033738 (--$RunSync@V_lambda_9d27a1f8060be2b582c9c5889a92bb32_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x180063A94 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18014DC10 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase_ea_18014DC10.c)
 * Callees:
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@UEAAPEAXI@Z @ 0x180007910 (--_G-$CAsyncCallbackWithLambda@V_lambda_94bae0100fbb0dd0509dae7fe213fb48_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@UEAAPEAXI@Z @ 0x180007A60 (--_E-$CAsyncCallbackWithLambda@V_lambda_35c41bdd22111ac05958217d15e18820_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CAsyncCallbackWithLambda@V_lambda_54c14e625ddc455cefe10bd86545ea77_@@@@UEAAPEAXI@Z @ 0x180036310 (--_E-$CAsyncCallbackWithLambda@V_lambda_54c14e625ddc455cefe10bd86545ea77_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@UEAAPEAXI@Z @ 0x18005C910 (--_E-$CAsyncCallbackWithLambda@V_lambda_3dc77c49d02b39724d10a3f91fc9897b_@@@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        char *a1,
        volatile int *a2)
{
  unsigned int v3; // esi
  void (__fastcall *v4)(char *, __int64); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 36), a2);
  if ( !v3 )
  {
    if ( a1 )
    {
      v4 = *(void (__fastcall **)(char *, __int64))(*(_QWORD *)a1 + 32LL);
      if ( (char *)v4 == (char *)CAsyncCallbackWithLambda<_lambda_54c14e625ddc455cefe10bd86545ea77_>::`vector deleting destructor' )
      {
        CAsyncCallbackWithLambda<_lambda_54c14e625ddc455cefe10bd86545ea77_>::`vector deleting destructor'(a1, v3 + 1);
      }
      else if ( (char *)v4 == (char *)CAsyncCallbackWithLambda<_lambda_3dc77c49d02b39724d10a3f91fc9897b_>::`vector deleting destructor' )
      {
        CAsyncCallbackWithLambda<_lambda_3dc77c49d02b39724d10a3f91fc9897b_>::`vector deleting destructor'(a1, 1LL);
      }
      else if ( (char *)v4 == (char *)CAsyncCallbackWithLambda<_lambda_35c41bdd22111ac05958217d15e18820_>::`vector deleting destructor' )
      {
        CAsyncCallbackWithLambda<_lambda_35c41bdd22111ac05958217d15e18820_>::`vector deleting destructor'(
          a1,
          (volatile int *)1);
      }
      else if ( (char *)v4 == (char *)CAsyncCallbackWithLambda<_lambda_94bae0100fbb0dd0509dae7fe213fb48_>::`scalar deleting destructor' )
      {
        CAsyncCallbackWithLambda<_lambda_94bae0100fbb0dd0509dae7fe213fb48_>::`scalar deleting destructor'(a1, 1);
      }
      else
      {
        v4(a1, 1LL);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
