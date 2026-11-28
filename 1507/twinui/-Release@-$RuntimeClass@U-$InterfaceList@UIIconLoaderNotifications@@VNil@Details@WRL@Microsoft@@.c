/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B1FB0
 * Callers:
 *     ??_ECWindowIconLoader@@UEAAPEAXI@Z @ 0x18007CFD0 (--_ECWindowIconLoader@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_E?$CIconLoadingNotificationCallback@V_lambda_e46e8091d457631d824766c9ae94d9d3_@@@@UEAAPEAXI@Z @ 0x18007C930 (--_E-$CIconLoadingNotificationCallback@V_lambda_e46e8091d457631d824766c9ae94d9d3_@@@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi
  __int64 (__fastcall *v4)(__int64, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v3 )
  {
    if ( a1 )
    {
      v4 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 32LL);
      if ( v4 == CIconLoadingNotificationCallback<_lambda_e46e8091d457631d824766c9ae94d9d3_>::`vector deleting destructor' )
        CIconLoadingNotificationCallback<_lambda_e46e8091d457631d824766c9ae94d9d3_>::`vector deleting destructor'(
          a1,
          v3 + 1);
      else
        v4(a1, 1);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
