/*
 * XREFs of ??1CVirtualDesktopItemElement@@MEAA@XZ @ 0x18039B9D8
 * Callers:
 *     ??_GCVirtualDesktopItemElement@@MEAAPEAXI@Z @ 0x18038F6F0 (--_GCVirtualDesktopItemElement@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ACB3C (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Get@?$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA?AV?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@XZ @ 0x180384BC4 (-Get@-$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA-AV-$ComPtr@V-$CWeakReference@VCAllUp.c)
 */

void __fastcall CVirtualDesktopItemElement::~CVirtualDesktopItemElement(CVirtualDesktopItemElement *this)
{
  char v1; // bl
  VirtualDesktopThumbnailWindowFilter **v2; // r15
  bool v4; // di
  VirtualDesktopThumbnailWindowFilter *v5; // rsi
  _QWORD *v6; // rbx
  __int64 v7; // rax
  volatile int *v8; // rdx
  volatile int *v9; // rdx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  LODWORD(v10) = 0;
  v2 = (VirtualDesktopThumbnailWindowFilter **)((char *)this + 792);
  *(_QWORD *)this = &CVirtualDesktopItemElement::`vftable'{for `CShrinkButtonElement'};
  *((_QWORD *)this + 31) = &CVirtualDesktopItemElement::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemElement,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilterChanges,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 32) = &CVirtualDesktopItemElement::`vftable'{for `IVirtualDesktopItemElement'};
  *((_QWORD *)this + 33) = &CVirtualDesktopItemElement::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilterChanges,Microsoft::WRL::Details::Nil>,1,0>'};
  v4 = 0;
  if ( *((_QWORD *)this + 99) )
  {
    v1 = 1;
    if ( *WeakReference::CWeakRefSource<CAllUpViewHost>::Get((_QWORD *)this + 112, &v10) )
      v4 = 1;
  }
  if ( (v1 & 1) != 0 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( v4 )
  {
    v5 = *v2;
    v6 = WeakReference::CWeakRefSource<CAllUpViewHost>::Get((_QWORD *)this + 112, &v11);
    (*(void (__fastcall **)(VirtualDesktopThumbnailWindowFilter *, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, *v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  v7 = *((_QWORD *)this + 112);
  if ( v7 )
    *(_QWORD *)(v7 + 16) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 112);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 111);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 109);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 108);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 107);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 103);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)this + 102, v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 101);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 100);
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 98);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 97);
  *((_DWORD *)this + 69) = -1073741823;
  CShrinkButtonElement::~CShrinkButtonElement(this, v9);
}
