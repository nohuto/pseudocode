/*
 * XREFs of ??1CSummaryGridRoot@@UEAA@XZ @ 0x1802ED448
 * Callers:
 *     ??_ECSummaryGridRoot@@UEAAPEAXI@Z @ 0x1802ED6E0 (--_ECSummaryGridRoot@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSummaryGridRoot::~CSummaryGridRoot(CSummaryGridRoot *this)
{
  unsigned int i; // eax
  _DWORD *v3; // rcx
  volatile int *v4; // rdx

  if ( *((_QWORD *)this + 29) )
  {
    for ( i = 0; i < *((_DWORD *)this + 55); ++i )
    {
      v3 = (_DWORD *)(*((_QWORD *)this + 29) + 16LL * i);
      if ( *v3 == 1 )
      {
        *v3 = 2;
        ++*((_DWORD *)this + 56);
        --*((_DWORD *)this + 54);
      }
    }
    LocalFree(*((HLOCAL *)this + 29));
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_DWORD *)this + 54) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 24, v4);
  DirectUI::Element::~Element(this);
}
