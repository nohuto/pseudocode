/*
 * XREFs of ??_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z @ 0x180337974
 * Callers:
 *     ??1CTileResizeHelper@@UEAA@XZ @ 0x1802F3438 (--1CTileResizeHelper@@UEAA@XZ.c)
 *     ?_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@@Z @ 0x180301BD0 (-_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Micr.c)
 *     ??_GCloudImageRequest@@QEAAPEAXI@Z @ 0x1803312EC (--_GCloudImageRequest@@QEAAPEAXI@Z.c)
 *     ?OnImageDownloaded@CloudImageRequest@@QEAAJIPEBGIW4TILE_LAYOUT_SIZE@@@Z @ 0x180337AB0 (-OnImageDownloaded@CloudImageRequest@@QEAAJIPEBGIW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?_InitializeOutstandingImages@CloudImageRequest@@AEAAJXZ @ 0x180337ED8 (-_InitializeOutstandingImages@CloudImageRequest@@AEAAJXZ.c)
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1804656C0 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

CTileResizeHelper::TILE_RESIZE_INFO *__fastcall CTileResizeHelper::TILE_RESIZE_INFO::`scalar deleting destructor'(
        CTileResizeHelper::TILE_RESIZE_INFO *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  operator delete(this);
  return this;
}
