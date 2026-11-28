/*
 * XREFs of ??1CDCompVirtualDesktopThumbnail@@UEAA@XZ @ 0x180244578
 * Callers:
 *     ??_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z @ 0x180244910 (--_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CDCompVirtualDesktopThumbnail::~CDCompVirtualDesktopThumbnail(
        CDCompVirtualDesktopThumbnail *this,
        volatile int *a2)
{
  __int64 v2; // rbp
  __int64 v4; // rsi

  v2 = *((_QWORD *)this + 76);
  *(_QWORD *)this = &CDCompVirtualDesktopThumbnail::`vftable'{for `CDCompAbstractThumbnail'};
  *((_QWORD *)this + 2) = &CDCompVirtualDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IVirtualDesktopThumbnail,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 71) = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnail,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v2 )
  {
    v4 = *((_QWORD *)this + 55);
    if ( v4 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v4 + 112LL))(*((_QWORD *)this + 55), v2);
      *((_QWORD *)this + 76) = 0LL;
    }
  }
  *((_DWORD *)this + 145) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this, a2);
}
