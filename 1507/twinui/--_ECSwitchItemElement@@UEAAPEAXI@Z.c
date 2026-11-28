/*
 * XREFs of ??_ECSwitchItemElement@@UEAAPEAXI@Z @ 0x18008D1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x180081820 (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008A3D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x180096FE4 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A7F34 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CSwitchItemElement *__fastcall CSwitchItemElement::`vector deleting destructor'(
        CSwitchItemElement *this,
        volatile int *a2)
{
  __int64 v2; // rax
  char v3; // bp
  _DWORD *v5; // rbx
  void (__fastcall *v6)(_DWORD *); // rsi
  __int64 v7; // rsi
  volatile int *v8; // rdx
  volatile int *v9; // rdx
  volatile int *v10; // rdx

  v2 = *((_QWORD *)this + 81);
  v3 = (char)a2;
  if ( v2 )
    *(_QWORD *)(v2 + 16) = 0LL;
  v5 = (_DWORD *)*((_QWORD *)this + 81);
  if ( v5 )
  {
    *((_QWORD *)this + 81) = 0LL;
    v6 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v5,
        a2);
    else
      v6(v5);
  }
  v7 = *((_QWORD *)this + 76);
  if ( v7 )
  {
    *((_QWORD *)this + 76) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 600);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)this + 74, v8);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)this + 73, v9);
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease((char *)this + 576);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 568);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 560);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((char *)this + 552);
  *((_DWORD *)this + 57) = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this, v10);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
