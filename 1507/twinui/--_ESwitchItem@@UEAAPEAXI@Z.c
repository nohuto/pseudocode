/*
 * XREFs of ??_ESwitchItem@@UEAAPEAXI@Z @ 0x1800B1BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007CDB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIObservablePropertyCallback@@VNil@Details@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

SwitchItem *__fastcall SwitchItem::`vector deleting destructor'(SwitchItem *this, volatile int *a2)
{
  char v2; // r14
  unsigned __int64 i; // rbx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64, volatile int *); // rbp
  unsigned __int64 j; // rbx
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(__int64, volatile int *); // rbp
  __int64 v12; // rsi
  volatile int *v13; // rdx
  unsigned __int64 k; // rbx
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(__int64, volatile int *); // rbp
  void *v18; // rcx

  v2 = (char)a2;
  if ( *((_QWORD *)this + 18) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
    {
      v5 = *((_QWORD *)this + 18);
      v6 = *(_QWORD *)(v5 + 8 * i);
      if ( v6 )
      {
        *(_QWORD *)(v5 + 8 * i) = 0LL;
        v7 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v6 + 16LL);
        if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v6,
            a2);
        else
          ((void (__fastcall *)(__int64))v7)(v6);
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
      v9 = *((_QWORD *)this + 13);
      v10 = *(_QWORD *)(v9 + 8 * j);
      if ( v10 )
      {
        *(_QWORD *)(v9 + 8 * j) = 0LL;
        v11 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v10 + 16LL);
        if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v10,
            a2);
        else
          ((void (__fastcall *)(__int64))v11)(v10);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
  }
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v12 = *((_QWORD *)this + 12);
  if ( v12 )
  {
    *((_QWORD *)this + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  *((_DWORD *)this + 21) = -1073741823;
  if ( *((_QWORD *)this + 4) )
  {
    for ( k = 0LL; k < *((_QWORD *)this + 5); ++k )
    {
      v15 = *((_QWORD *)this + 4);
      v16 = *(_QWORD *)(v15 + 8 * k);
      if ( v16 )
      {
        *(_QWORD *)(v15 + 8 * k) = 0LL;
        v17 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v16 + 16LL);
        if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IObservablePropertyCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v16,
            v13);
        else
          ((void (__fastcall *)(__int64))v17)(v16);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v18 = (void *)*((_QWORD *)this + 1);
  if ( v18 )
  {
    CoTaskMemFree(v18);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
