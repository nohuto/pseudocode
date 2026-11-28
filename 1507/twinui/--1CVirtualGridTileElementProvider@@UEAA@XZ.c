/*
 * XREFs of ??1CVirtualGridTileElementProvider@@UEAA@XZ @ 0x1803056BC
 * Callers:
 *     ??_ECVirtualGridTileElementProvider@@UEAAPEAXI@Z @ 0x1803057A0 (--_ECVirtualGridTileElementProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CVirtualGridTileElementProvider::~CVirtualGridTileElementProvider(
        CVirtualGridTileElementProvider *this)
{
  volatile int *v2; // rdx
  volatile int *v3; // rdx

  *(_QWORD *)this = &CVirtualGridTileElementProvider::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CVirtualGridTileElementProvider::`vftable'{for `IRawElementProviderSimple'};
  *((_QWORD *)this + 3) = &CVirtualGridTileElementProvider::`vftable'{for `IRawElementProviderFragment'};
  *((_QWORD *)this + 4) = &CVirtualGridTileElementProvider::`vftable'{for `IRawElementProviderAdviseEvents'};
  *((_QWORD *)this + 35) = &CVirtualGridTileElementProvider::`vftable'{for `IGridItemProvider'};
  *((_QWORD *)this + 36) = &CVirtualGridTileElementProvider::`vftable'{for `IScrollItemProvider'};
  *((_QWORD *)this + 37) = &CVirtualGridTileElementProvider::`vftable'{for `IVirtualizedItemProvider'};
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 320);
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)this + 39, v2);
  Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)this + 38, v3);
  BaseElementProvider<CVirtualGridTileElementProvider,CVirtualGridTileElementProxy,DirectUI::ElementProvider>::~BaseElementProvider<CVirtualGridTileElementProvider,CVirtualGridTileElementProxy,DirectUI::ElementProvider>(this);
}
