/*
 * XREFs of ?Create@CMFUSubGroupManager@GridGrouping@@SAJPEAUIItemSorter@2@PEAUIDataExtractor@2@PEAUISubGroupFactory@2@PEAPEAUISubGroupManager@2@@Z @ 0x1802BFF08
 * Callers:
 *     ?_GetMFUGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BB03C (-_GetMFUGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??0CMFUSubGroupManager@GridGrouping@@QEAA@XZ @ 0x1802BFCD4 (--0CMFUSubGroupManager@GridGrouping@@QEAA@XZ.c)
 *     ?_InitializeSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ @ 0x1802C0418 (-_InitializeSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupManager::Create(
        struct GridGrouping::IItemSorter *a1,
        struct GridGrouping::IDataExtractor *a2,
        struct GridGrouping::ISubGroupFactory *a3,
        struct GridGrouping::ISubGroupManager **a4)
{
  __int64 *v8; // rbx
  GridGrouping::CMFUSubGroupManager *v9; // rax
  GridGrouping::CMFUSubGroupManager *v10; // rax
  struct GridGrouping::ISubGroupManager *v11; // rdi
  int v12; // esi

  *a4 = 0LL;
  v8 = 0LL;
  v9 = (GridGrouping::CMFUSubGroupManager *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 && (v10 = GridGrouping::CMFUSubGroupManager::CMFUSubGroupManager(v9), v11 = v10, (v8 = (__int64 *)v10) != 0LL) )
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v10 + 8, (__int64)a1);
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=(v8 + 9, (__int64)a2);
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=(v8 + 10, (__int64)a3);
    v12 = GridGrouping::CMFUSubGroupManager::_InitializeSubGroups((GridGrouping::CMFUSubGroupManager *)v8);
    if ( v12 >= 0 )
    {
      v8 = 0LL;
      *a4 = v11;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
  return (unsigned int)v12;
}
