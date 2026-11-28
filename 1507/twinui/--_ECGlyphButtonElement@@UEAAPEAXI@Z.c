/*
 * XREFs of ??_ECGlyphButtonElement@@UEAAPEAXI@Z @ 0x180087D80
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@U?$InterfaceList@UIGlyphButton@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007DC90 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewButtonElement@@U-$InterfaceList@UIGly.c)
 * Callees:
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x180081820 (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008A3D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@WeakReference@@VNil@Details@WRL@Microso.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISwitchThumbnailFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008D990 (-Release@-$RuntimeClass@U-$InterfaceList@UISwitchThumbnailFactory@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CGlyphButtonElement *__fastcall CGlyphButtonElement::`vector deleting destructor'(CGlyphButtonElement *this, char a2)
{
  __int64 v2; // rsi
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64); // rsi
  CSwitchThumbnailFactory *v7; // rbx
  __int64 (__fastcall *v8)(CSwitchThumbnailFactory *); // rsi
  volatile int *v9; // rdx

  v2 = *((_QWORD *)this + 47);
  if ( v2 )
  {
    *((_QWORD *)this + 47) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v5 = *((_QWORD *)this + 46);
  if ( v5 )
  {
    *((_QWORD *)this + 46) = 0LL;
    v6 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WeakReference::IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
    else
      v6(v5);
  }
  v7 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 45);
  if ( v7 )
  {
    *((_QWORD *)this + 45) = 0LL;
    v8 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *))(*(_QWORD *)v7 + 16LL);
    if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
    else
      v8(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 352);
  *((_DWORD *)this + 53) = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this, v9);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
