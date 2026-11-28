/*
 * XREFs of ??1CGridGroup@@UEAA@XZ @ 0x1802E5950
 * Callers:
 *     ??_ECGridGroup@@UEAAPEAXI@Z @ 0x1802E5F00 (--_ECGridGroup@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18012018C (-InternalRelease@-$ComPtr@UIGridLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CDBD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CGridGroup::~CGridGroup(CGridGroup *this)
{
  volatile int *v2; // rdx
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rsi
  unsigned int i; // ecx
  _DWORD *v9; // rax

  *(_QWORD *)this = &CGridGroup::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CGridGroup::`vftable'{for `IAnimatedContainerElement'};
  *((_QWORD *)this + 25) = &CGridGroup::`vftable'{for `IFakeTileHost'};
  *((_QWORD *)this + 26) = &CGridGroup::`vftable'{for `DirectUI::IElementListener'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 528);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 504);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 480);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 448);
  *((_QWORD *)this + 53) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 424);
  *((_QWORD *)this + 51) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign((char *)this + 408);
  *((_QWORD *)this + 49) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 392);
  *((_QWORD *)this + 47) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 376);
  *((_QWORD *)this + 45) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 360);
  *((_QWORD *)this + 43) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 344);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  Microsoft::WRL::ComPtr<IGridLayout>::InternalRelease((__int64 *)this + 41);
  v3 = *((_QWORD *)this + 40);
  if ( v3 )
  {
    *((_QWORD *)this + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 39);
  if ( v4 )
  {
    *((_QWORD *)this + 39) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v4,
      v2);
  }
  v5 = *((_QWORD *)this + 38);
  if ( v5 )
  {
    *((_QWORD *)this + 38) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 37);
  if ( v6 )
  {
    *((_QWORD *)this + 37) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = *((_QWORD *)this + 36);
  if ( v7 )
  {
    *((_QWORD *)this + 36) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( *((_QWORD *)this + 29) )
  {
    for ( i = 0; i < *((_DWORD *)this + 55); ++i )
    {
      v9 = (_DWORD *)(*((_QWORD *)this + 29) + 16LL * i);
      if ( *v9 == 1 )
      {
        *v9 = 2;
        ++*((_DWORD *)this + 56);
        --*((_DWORD *)this + 54);
      }
    }
    LocalFree(*((HLOCAL *)this + 29));
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_DWORD *)this + 54) = 0;
  DirectUI::Element::~Element(this);
}
