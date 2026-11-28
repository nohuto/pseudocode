/*
 * XREFs of ??1CVirtualDesktopContainerElement@@UEAA@XZ @ 0x1803A679C
 * Callers:
 *     ??_GCVirtualDesktopContainerElement@@UEAAPEAXI@Z @ 0x1803A6940 (--_GCVirtualDesktopContainerElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007CDB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AE96C (-InternalRelease@-$ComPtr@VObservableObjectArrayBeginEndEventRegistration@-A0xe41eed3e@@@WRL@Mic.c)
 *     ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800AED28 (-Unregister@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservable.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CVirtualDesktopContainerElement::~CVirtualDesktopContainerElement(
        CVirtualDesktopContainerElement *this,
        volatile int *a2)
{
  unsigned __int64 i; // rbx
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, volatile int *); // rbp
  unsigned __int64 j; // rbx
  volatile int *v8; // rdx
  volatile int *v9; // rdx

  if ( *((_QWORD *)this + 104) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 105); ++i )
    {
      v4 = *((_QWORD *)this + 104);
      v5 = *(_QWORD *)(v4 + 8 * i);
      if ( v5 )
      {
        *(_QWORD *)(v4 + 8 * i) = 0LL;
        v6 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v5 + 16LL);
        if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v5,
            a2);
        else
          ((void (__fastcall *)(__int64))v6)(v5);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 104));
    *((_QWORD *)this + 104) = 0LL;
  }
  *((_QWORD *)this + 105) = 0LL;
  *((_QWORD *)this + 107) = 0LL;
  if ( *((_QWORD *)this + 98) )
  {
    for ( j = 0LL; j < *((_QWORD *)this + 99); ++j )
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(
        (CMultitaskingViewElementBase **)(*((_QWORD *)this + 98) + 8 * j),
        a2);
    CoTaskMemFree(*((LPVOID *)this + 98));
    *((_QWORD *)this + 98) = 0LL;
  }
  *((_QWORD *)this + 99) = 0LL;
  *((_QWORD *)this + 101) = 0LL;
  EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Unregister((__int64)this + 272);
  Microsoft::WRL::ComPtr<`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 33);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((SwitchItemCollection **)this + 32);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((CSwitchThumbnailFactory **)this + 29, v8);
  *((_DWORD *)this + 57) = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this, v9);
}
