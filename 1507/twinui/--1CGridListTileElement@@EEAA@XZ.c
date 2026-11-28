/*
 * XREFs of ??1CGridListTileElement@@EEAA@XZ @ 0x1803586D0
 * Callers:
 *     ??_GCGridListTileElement@@EEAAPEAXI@Z @ 0x1803588C0 (--_GCGridListTileElement@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180110540 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CDBD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?_DestroyLayerList@LayeredSubtreeState@@AEAAXPEAPEAV?$CCoSimpleArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@@@@Z @ 0x18058037C (-_DestroyLayerList@LayeredSubtreeState@@AEAAXPEAPEAV-$CCoSimpleArray@PEAV-$CSafeElementPtr@VElem.c)
 */

void __fastcall CGridListTileElement::~CGridListTileElement(CGridListTileElement *this)
{
  __int64 v2; // rcx
  volatile int *v3; // rdx
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rsi

  *(_QWORD *)this = &CGridListTileElement::`vftable'{for `DirectUI::TouchButton'};
  *((_QWORD *)this + 45) = &CGridListTileElement::`vftable'{for `IBaseTileElement'};
  *((_QWORD *)this + 46) = &CGridListTileElement::`vftable'{for `IGridElement'};
  *((_QWORD *)this + 47) = &CGridListTileElement::`vftable'{for `IGridListElement'};
  *((_QWORD *)this + 48) = &CGridListTileElement::`vftable'{for `ISupportTileActions'};
  *((_QWORD *)this + 49) = &CGridListTileElement::`vftable'{for `ISelectableElement'};
  *((_QWORD *)this + 50) = &CGridListTileElement::`vftable'{for `IReusableElement'};
  *((_QWORD *)this + 51) = &CGridListTileElement::`vftable'{for `IRichTextCacheElement'};
  *((_QWORD *)this + 52) = &CGridListTileElement::`vftable'{for `IDimmableElement'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 848);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 824);
  LayeredSubtreeState::_DestroyLayerList(v2, (char *)this + 816);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 90);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 592);
  *((_QWORD *)this + 70) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 560);
  *((_QWORD *)this + 68) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 544);
  *((_QWORD *)this + 66) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 528);
  *((_QWORD *)this + 64) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 512);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
  CoTaskMemFree(*((LPVOID *)this + 62));
  v4 = *((_QWORD *)this + 61);
  if ( v4 )
  {
    *((_QWORD *)this + 61) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 60);
  if ( v5 )
  {
    *((_QWORD *)this + 60) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v5,
      v3);
  }
  v6 = *((_QWORD *)this + 59);
  if ( v6 )
  {
    *((_QWORD *)this + 59) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v6,
      v3);
  }
  v7 = *((_QWORD *)this + 58);
  if ( v7 )
  {
    *((_QWORD *)this + 58) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *((_QWORD *)this + 57);
  if ( v8 )
  {
    *((_QWORD *)this + 57) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  DirectUI::TouchButton::~TouchButton(this);
}
