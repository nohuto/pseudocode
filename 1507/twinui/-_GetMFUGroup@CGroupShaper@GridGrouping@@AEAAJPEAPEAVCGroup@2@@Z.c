/*
 * XREFs of ?_GetMFUGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BB03C
 * Callers:
 *     ?_InitializeMFUSort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB5B8 (-_InitializeMFUSort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIAppIDMap@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppIDMap@@@Z @ 0x180130198 (--4-$ComPtr@UIAppIDMap@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppIDMap@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?4VCItemMFUSorter@GridGrouping@@@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV?$ComPtr@VCItemMFUSorter@GridGrouping@@@12@@Z @ 0x1802B8E70 (--$-4VCItemMFUSorter@GridGrouping@@@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV.c)
 *     ??$Make@VCItemMFUSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemMFUSortDataExtractor@GridGrouping@@@12@XZ @ 0x1802B9224 (--$Make@VCItemMFUSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemMFU.c)
 *     ??$Make@VCItemMFUSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemMFUSorter@GridGrouping@@@12@XZ @ 0x1802B92B0 (--$Make@VCItemMFUSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemMFUSorter@Grid.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??0CGroup@GridGrouping@@QEAA@PEAUISubGroupManager@1@W4GROUP_ID@1@_K2@Z @ 0x1802BC740 (--0CGroup@GridGrouping@@QEAA@PEAUISubGroupManager@1@W4GROUP_ID@1@_K2@Z.c)
 *     ?Create@CMFUSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAPEAUISubGroupFactory@2@@Z @ 0x1802BE094 (-Create@CMFUSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAPEAUISubGroupFactory@2@@Z.c)
 *     ?Create@CMFUSubGroupManager@GridGrouping@@SAJPEAUIItemSorter@2@PEAUIDataExtractor@2@PEAUISubGroupFactory@2@PEAPEAUISubGroupManager@2@@Z @ 0x1802BFF08 (-Create@CMFUSubGroupManager@GridGrouping@@SAJPEAUIItemSorter@2@PEAUIDataExtractor@2@PEAUISubGrou.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_GetMFUGroup(
        GridGrouping::CGroupShaper *this,
        struct GridGrouping::CGroup **a2)
{
  struct GridGrouping::IDataExtractor *v3; // rbx
  __int64 *v5; // rax
  __int64 v6; // rsi
  struct GridGrouping::IItemSorter *v7; // rdi
  int v8; // esi
  char *v9; // rax
  __int64 v10; // rsi
  void *v11; // rax
  struct GridGrouping::CGroup *v12; // rax
  struct GridGrouping::IItemSorter *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  struct GridGrouping::IDataExtractor *v16; // [rsp+40h] [rbp-10h] BYREF
  struct GridGrouping::ISubGroupFactory *v17; // [rsp+A0h] [rbp+50h] BYREF
  struct GridGrouping::ISubGroupManager *v18; // [rsp+A8h] [rbp+58h] BYREF

  v3 = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v5 = Microsoft::WRL::Details::Make<GridGrouping::CItemMFUSorter>(&v15);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::operator=<GridGrouping::CItemMFUSorter>((__int64 *)&v14, v5);
  v6 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = v14;
  if ( !v14 )
    goto LABEL_14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v8 = GridGrouping::CMFUSubGroupFactory::Create(
         (GridGrouping::CGroupShaper *)((char *)this + 256),
         (GridGrouping::CGroupShaper *)((char *)this + 320),
         &v17);
  if ( v8 < 0 )
    goto LABEL_15;
  (*(void (__fastcall **)(struct GridGrouping::ISubGroupFactory *, char *))(*(_QWORD *)v17 + 32LL))(
    v17,
    (char *)this + 104);
  v9 = (char *)Microsoft::WRL::Details::Make<GridGrouping::CItemMFUSortDataExtractor>(&v15);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)&v16, v9);
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v3 = v16;
  if ( !v16 )
    goto LABEL_14;
  *((_QWORD *)v16 + 1) = (char *)this + 320;
  Microsoft::WRL::ComPtr<IAppIDMap>::operator=((__int64 *)v3 + 3, *((_QWORD *)this + 10));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v8 = GridGrouping::CMFUSubGroupManager::Create(v7, v3, v17, &v18);
  if ( v8 < 0 )
    goto LABEL_15;
  v11 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11 ? (struct GridGrouping::CGroup *)GridGrouping::CGroup::CGroup(v11, v18, 3LL, 0LL) : 0LL;
  if ( v12 )
  {
    v8 = 0;
    *a2 = v12;
  }
  else
  {
LABEL_14:
    v8 = -2147024882;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  if ( v3 )
    (*(void (__fastcall **)(struct GridGrouping::IDataExtractor *))(*(_QWORD *)v3 + 16LL))(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v8;
}
