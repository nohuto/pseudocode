/*
 * XREFs of ??$CreateMarshaledInterface@UIShellItem2@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem2@@@@@@@WRL@Microsoft@@PEAUIShellItem2@@@Z @ 0x180363F98
 * Callers:
 *     ?PrefetchThumbnail@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@@Z @ 0x180366580 (-PrefetchThumbnail@CFileSystemElement@@UEAAJW4LOAD_IMAGE_TYPE@@@Z.c)
 *     ?UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x1803675D0 (-UpdateTile@CFileSystemElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTe.c)
 *     ?InitializeReveal@CFileReveal@@QEAAJPEAVTaskScheduler@shell@@PEAUIShellItem2@@W4FILE_REVEAL_MODE@@W4DEVICE_SCALE_FACTOR@@W4KIND_FLAGS@@@Z @ 0x180369890 (-InitializeReveal@CFileReveal@@QEAAJPEAVTaskScheduler@shell@@PEAUIShellItem2@@W4FILE_REVEAL_MODE.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall CreateMarshaledInterface<IShellItem2>(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rax

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4[1] = 0LL;
    *((_DWORD *)v4 + 4) = 0;
    *v4 = &CRefCountedObject<CMarshalInterfaceOnce<IShellItem>>::`vftable';
  }
  *a1 = (__int64)v4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1);
  if ( *a1
    && (int)CMarshaledInterface::Marshal(
              (__int64 *)(*a1 + 8),
              (__int64)&GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              a2,
              1) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  }
  return a1;
}
