/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007CDB0
 * Callers:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18007CB4C (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??1VirtualDesktopItem@@UEAA@XZ @ 0x1800AD088 (--1VirtualDesktopItem@@UEAA@XZ.c)
 *     ??1?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAA@XZ @ 0x1800AD388 (--1-$ObservableProperty@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??_ESwitchItem@@UEAAPEAXI@Z @ 0x1800B1BD0 (--_ESwitchItem@@UEAAPEAXI@Z.c)
 *     ??1CVirtualDesktopContainerElement@@UEAA@XZ @ 0x1803A679C (--1CVirtualDesktopContainerElement@@UEAA@XZ.c)
 * Callees:
 *     ??_E?$ObservablePropertyCallback@V_lambda_3dc425777d6d30cd0564c3f8fc392792_@@@@UEAAPEAXI@Z @ 0x18007CEE0 (--_E-$ObservablePropertyCallback@V_lambda_3dc425777d6d30cd0564c3f8fc392792_@@@@UEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi
  void (__fastcall *v4)(__int64, __int64); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v3 )
  {
    if ( a1 )
    {
      v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL);
      if ( (char *)v4 == (char *)ObservablePropertyCallback<_lambda_3dc425777d6d30cd0564c3f8fc392792_>::`vector deleting destructor' )
        ObservablePropertyCallback<_lambda_3dc425777d6d30cd0564c3f8fc392792_>::`vector deleting destructor'(a1, v3 + 1);
      else
        v4(a1, 1LL);
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
