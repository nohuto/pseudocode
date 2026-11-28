/*
 * XREFs of ??1VirtualDesktopItem@@UEAA@XZ @ 0x1800AD088
 * Callers:
 *     ??_GVirtualDesktopItem@@UEAAPEAXI@Z @ 0x1800AD050 (--_GVirtualDesktopItem@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007CDB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E00F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall VirtualDesktopItem::~VirtualDesktopItem(VirtualDesktopItem *this, volatile int *a2)
{
  unsigned __int64 i; // rdi
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, volatile int *); // rbp
  unsigned __int64 j; // rdi
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(__int64, volatile int *); // rbp

  if ( *((_QWORD *)this + 18) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
    {
      v4 = *((_QWORD *)this + 18);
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
    CoTaskMemFree(*((LPVOID *)this + 18));
    *((_QWORD *)this + 18) = 0LL;
  }
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  if ( *((_QWORD *)this + 13) )
  {
    for ( j = 0LL; j < *((_QWORD *)this + 14); ++j )
    {
      v8 = *((_QWORD *)this + 13);
      v9 = *(_QWORD *)(v8 + 8 * j);
      if ( v9 )
      {
        *(_QWORD *)(v8 + 8 * j) = 0LL;
        v10 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v9 + 16LL);
        if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v9,
            a2);
        else
          ((void (__fastcall *)(__int64))v10)(v9);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)this + 11, a2);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease((char *)this + 80);
  *((_DWORD *)this + 19) = -1073741823;
  ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((char *)this + 8);
}
