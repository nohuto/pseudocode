/*
 * XREFs of ?_GetCategoryModernGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BABAC
 * Callers:
 *     ?_InitializeCategorySort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB3D4 (-_InitializeCategorySort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?4VCCategorySubGroupSorter@GridGrouping@@@?$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV?$ComPtr@VCCategorySubGroupSorter@GridGrouping@@@12@@Z @ 0x1802B8E1C (--$-4VCCategorySubGroupSorter@GridGrouping@@@-$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft.c)
 *     ??$Make@VCCategorySubGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCategorySubGroupSorter@GridGrouping@@@12@XZ @ 0x1802B9114 (--$Make@VCCategorySubGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCategoryS.c)
 *     ??$Make@VCSubGroupModernCategorySortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSubGroupModernCategorySortDataExtractor@GridGrouping@@@12@XZ @ 0x1802B945C (--$Make@VCSubGroupModernCategorySortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??0CGroup@GridGrouping@@QEAA@PEAUISubGroupManager@1@W4GROUP_ID@1@_K2@Z @ 0x1802BC740 (--0CGroup@GridGrouping@@QEAA@PEAUISubGroupManager@1@W4GROUP_ID@1@_K2@Z.c)
 *     ?Create@CNameSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BE2D0 (-Create@CNameSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@PEAPEAUISubGroupFactory@2@@Z.c)
 *     ?Create@CStructuredSubGroupManager@GridGrouping@@SAJPEAUIGroupSorter@2@PEAUIDataExtractor@2@PEAUISubGroupFactory@2@W4GROUP_ID@2@PEAPEAUISubGroupManager@2@@Z @ 0x1802BF024 (-Create@CStructuredSubGroupManager@GridGrouping@@SAJPEAUIGroupSorter@2@PEAUIDataExtractor@2@PEAU.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_GetCategoryModernGroup(
        GridGrouping::CGroupShaper *this,
        struct GridGrouping::CGroup **a2)
{
  __int64 v3; // rbx
  __int64 *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rdi
  int v8; // r14d
  char *v9; // rax
  __int64 v10; // rsi
  struct GridGrouping::CGroup *v11; // rax
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  struct GridGrouping::ISubGroupFactory *v16; // [rsp+90h] [rbp+40h] BYREF
  __int64 v17; // [rsp+98h] [rbp+48h] BYREF

  v14 = 0LL;
  v16 = 0LL;
  v3 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  v5 = Microsoft::WRL::Details::Make<GridGrouping::CCategorySubGroupSorter>(&v13);
  Microsoft::WRL::ComPtr<GridGrouping::IGroupSorter>::operator=<GridGrouping::CCategorySubGroupSorter>(&v14, v5);
  v6 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = v14;
  if ( !v14 )
    goto LABEL_13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v8 = GridGrouping::CNameSubGroupFactory::Create((GridGrouping::CGroupShaper *)((char *)this + 256), &v16);
  if ( v8 < 0 )
    goto LABEL_14;
  (*(void (__fastcall **)(struct GridGrouping::ISubGroupFactory *, char *))(*(_QWORD *)v16 + 32LL))(
    v16,
    (char *)this + 104);
  v9 = (char *)Microsoft::WRL::Details::Make<GridGrouping::CSubGroupModernCategorySortDataExtractor>(&v14);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=(&v15, v9);
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v3 = v15;
  if ( !v15 )
    goto LABEL_13;
  *(_QWORD *)(v15 + 8) = (char *)this + 448;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v8 = GridGrouping::CStructuredSubGroupManager::Create(v7, v3, v16, 5LL, &v17);
  if ( v8 < 0 )
    goto LABEL_14;
  v11 = (struct GridGrouping::CGroup *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
    v11 = (struct GridGrouping::CGroup *)GridGrouping::CGroup::CGroup(v11, v17, 5LL, 0LL);
  if ( v11 )
  {
    v8 = 0;
    *a2 = v11;
  }
  else
  {
LABEL_13:
    v8 = -2147024882;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v8;
}
