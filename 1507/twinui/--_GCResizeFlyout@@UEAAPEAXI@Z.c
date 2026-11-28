/*
 * XREFs of ??_GCResizeFlyout@@UEAAPEAXI@Z @ 0x1802F34E4
 * Callers:
 *     ??_ECResizeFlyout@@WBA@EAAPEAXI@Z @ 0x180154150 (--_ECResizeFlyout@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ??1CTileResizeHelper@@UEAA@XZ @ 0x1802F3438 (--1CTileResizeHelper@@UEAA@XZ.c)
 */

CResizeFlyout *__fastcall CResizeFlyout::`scalar deleting destructor'(CResizeFlyout *this, char a2)
{
  _QWORD *v3; // rcx
  volatile int *v5; // rdx
  unsigned int v6; // edx

  v3 = (_QWORD *)((char *)this + 136);
  *v3 = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)v3);
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 16, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  *((_DWORD *)this + 19) = -1073741823;
  CTileResizeHelper::~CTileResizeHelper((CResizeFlyout *)((char *)this + 16), v6);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
