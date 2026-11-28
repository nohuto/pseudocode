/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIObservableItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservableItem@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservableItem@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800B09AC
 * Callers:
 *     ??1ObservableObjectArray@@QEAA@XZ @ 0x1800AFDAC (--1ObservableObjectArray@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B1990 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IObservableItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservableItem>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservableItem>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rsi
  void (__fastcall *v4)(__int64); // rbp

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
        v4 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
        if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
        else
          v4(v3);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
