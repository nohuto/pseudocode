/*
 * XREFs of ??_GCloudImageRequest@@QEAAPEAXI@Z @ 0x1803312EC
 * Callers:
 *     ??_ECTileItem@@MEAAPEAXI@Z @ 0x180331260 (--_ECTileItem@@MEAAPEAXI@Z.c)
 *     ?AddCloudImageRequest@CTileItem@@UEAAJPEAUIAppSpace@@IW4REQUEST_RESOURCE_FLAGS@@@Z @ 0x180331360 (-AddCloudImageRequest@CTileItem@@UEAAJPEAUIAppSpace@@IW4REQUEST_RESOURCE_FLAGS@@@Z.c)
 *     ?ClearAppSpace@CTileItem@@UEAAXXZ @ 0x180331440 (-ClearAppSpace@CTileItem@@UEAAXXZ.c)
 *     ?CreateInstance@CloudImageRequest@@SAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYOUT_SIZE@@PEAPEAV1@@Z @ 0x18033799C (-CreateInstance@CloudImageRequest@@SAJPEBGPEAUIAppSpace@@IIW4REQUEST_RESOURCE_FLAGS@@W4TILE_LAYO.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ??_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z @ 0x180337974 (--_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z.c)
 */

CloudImageRequest *__fastcall CloudImageRequest::`scalar deleting destructor'(CloudImageRequest *this, unsigned int a2)
{
  unsigned __int64 i; // rbx
  CTileResizeHelper::TILE_RESIZE_INFO *v4; // rcx

  for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
  {
    v4 = *(CTileResizeHelper::TILE_RESIZE_INFO **)(*((_QWORD *)this + 7) + 8 * i);
    if ( v4 )
      CTileResizeHelper::TILE_RESIZE_INFO::`scalar deleting destructor'(v4, a2);
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 56);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 56);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
  operator delete(this);
  return this;
}
