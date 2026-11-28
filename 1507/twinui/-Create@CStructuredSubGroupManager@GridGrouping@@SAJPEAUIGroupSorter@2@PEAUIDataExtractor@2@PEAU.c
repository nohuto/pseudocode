/*
 * XREFs of ?Create@CStructuredSubGroupManager@GridGrouping@@SAJPEAUIGroupSorter@2@PEAUIDataExtractor@2@PEAUISubGroupFactory@2@W4GROUP_ID@2@PEAPEAUISubGroupManager@2@@Z @ 0x1802BF024
 * Callers:
 *     ?_GetAlphabeticGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BA75C (-_GetAlphabeticGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetCategoryDesktopGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BA9BC (-_GetCategoryDesktopGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetCategoryModernGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BABAC (-_GetCategoryModernGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetInstallOrderGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BAE54 (-_GetInstallOrderGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 *     ?_GetSuitesGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BB20C (-_GetSuitesGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGrouping@@@Z @ 0x18022F548 (--4-$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@PEAUIGroupSorter@GridGroupin.c)
 *     ??0CStructuredSubGroupManager@GridGrouping@@QEAA@XZ @ 0x1802BEC28 (--0CStructuredSubGroupManager@GridGrouping@@QEAA@XZ.c)
 */

__int64 __fastcall GridGrouping::CStructuredSubGroupManager::Create(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        GridGrouping::CStructuredSubGroupManager **a5)
{
  unsigned int v7; // edi
  GridGrouping::CStructuredSubGroupManager *v10; // rax
  GridGrouping::CStructuredSubGroupManager *v11; // rax
  GridGrouping::CStructuredSubGroupManager *v12; // rbx

  v7 = 0;
  *a5 = 0LL;
  v10 = (GridGrouping::CStructuredSubGroupManager *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 && (v11 = GridGrouping::CStructuredSubGroupManager::CStructuredSubGroupManager(v10), (v12 = v11) != 0LL) )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IGroupSorter>::operator=((__int64 *)v11 + 6, a1);
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)v12 + 8, a2);
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)v12 + 7, a3);
    *((_DWORD *)v12 + 18) = a4;
    if ( !a4 )
      *((_BYTE *)v12 + 16) = 1;
    *a5 = v12;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
