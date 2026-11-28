/*
 * XREFs of ?_PopulateMFUData@CMFUSubGroupManager@GridGrouping@@AEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEAPEAUIItemMFUSortData@2@@Z @ 0x1802C050C
 * Callers:
 *     ?AddItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BFE20 (-AddItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV-$CSet@I@@P.c)
 *     ?DoesItemExist@CMFUSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z @ 0x1802BFFE0 (-DoesItemExist@CMFUSubGroupManager@GridGrouping@@UEBAJPEAUIShellItem@@PEAVCGroupItem@2@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSubGroupMFUSortData@GridGrouping@@QEAA@XZ @ 0x1802C116C (--0CSubGroupMFUSortData@GridGrouping@@QEAA@XZ.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupManager::_PopulateMFUData(
        GridGrouping::CMFUSubGroupManager *this,
        struct IShellItem *a2,
        struct GridGrouping::CGroupItem *a3,
        struct GridGrouping::IItemMFUSortData **a4)
{
  __int64 v5; // rsi
  int v8; // edi
  __int64 v9; // rdi
  GridGrouping::CSubGroupMFUSortData *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  struct GridGrouping::IItemMFUSortData *v13; // rax
  struct GridGrouping::IItemMFUSortData *v15; // [rsp+60h] [rbp+30h] BYREF
  __int64 v16; // [rsp+70h] [rbp+40h] BYREF

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 9);
  v15 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v8 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, _QWORD, GUID *, struct GridGrouping::IItemMFUSortData **))(*(_QWORD *)v5 + 24LL))(
         v5,
         a2,
         *((unsigned int *)a3 + 4),
         &GUID_df4f72d7_8acd_4d3d_9f57_e17462c93a6c,
         &v15);
  if ( v8 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v9 = (__int64)v15;
    v16 = 0LL;
    v10 = (GridGrouping::CSubGroupMFUSortData *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 && (v11 = GridGrouping::CSubGroupMFUSortData::CSubGroupMFUSortData(v10), (v12 = v11) != 0) )
    {
      *(_DWORD *)(v11 + 24) = 5;
      Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)(v11 + 32), v9);
      v16 = v12;
      v8 = 0;
      Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)a3 + 1, v12);
      v13 = v15;
      v15 = 0LL;
      *a4 = v13;
    }
    else
    {
      v8 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v8;
}
