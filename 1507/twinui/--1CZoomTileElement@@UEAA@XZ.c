/*
 * XREFs of ??1CZoomTileElement@@UEAA@XZ @ 0x18036255C
 * Callers:
 *     ??_GCZoomTileElement@@UEAAPEAXI@Z @ 0x180362610 (--_GCZoomTileElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_DestroyLayerList@LayeredSubtreeState@@AEAAXPEAPEAV?$CCoSimpleArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@@@@Z @ 0x18058037C (-_DestroyLayerList@LayeredSubtreeState@@AEAAXPEAPEAV-$CCoSimpleArray@PEAV-$CSafeElementPtr@VElem.c)
 */

void __fastcall CZoomTileElement::~CZoomTileElement(CZoomTileElement *this)
{
  *(_QWORD *)this = &CZoomTileElement::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CZoomTileElement::`vftable'{for `IGridElement'};
  *((_QWORD *)this + 25) = &CZoomTileElement::`vftable'{for `ISupportTileActions'};
  *((_QWORD *)this + 26) = &CZoomTileElement::`vftable'{for `IBaseTileElement'};
  *((_QWORD *)this + 27) = &CZoomTileElement::`vftable'{for `ILayeredHighQualityLogoElement'};
  *((_QWORD *)this + 28) = &CZoomTileElement::`vftable'{for `IReusableElement'};
  *((_QWORD *)this + 29) = &CZoomTileElement::`vftable'{for `IZoomLogoContainerElement'};
  LayeredSubtreeState::_DestroyLayerList(this, (char *)this + 368);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 280);
  DirectUI::Element::~Element(this);
}
