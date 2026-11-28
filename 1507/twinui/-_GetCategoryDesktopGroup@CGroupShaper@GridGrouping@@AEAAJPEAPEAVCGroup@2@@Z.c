/*
 * XREFs of ?_GetCategoryDesktopGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BA9BC
 * Callers:
 *     ?_InitializeCategorySort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB3D4 (-_InitializeCategorySort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?4VCCategorySubGroupSorter@GridGrouping@@@?$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV?$ComPtr@VCCategorySubGroupSorter@GridGrouping@@@12@@Z @ 0x1802B8E1C (--$-4VCCategorySubGroupSorter@GridGrouping@@@-$ComPtr@UIGroupSorter@GridGrouping@@@WRL@Microsoft.c)
 *     ??$Make@VCCategorySubGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCategorySubGroupSorter@GridGrouping@@@12@XZ @ 0x1802B9114 (--$Make@VCCategorySubGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCategoryS.c)
 *     ??$Make@VCSubGroupDesktopCategorySortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSubGroupDesktopCategorySortDataExtractor@GridGrouping@@@12@XZ @ 0x1802B9338 (--$Make@VCSubGroupDesktopCategorySortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??0CGroup@GridGrouping@@QEAA@PEAUISubGroupManager@1@W4GROUP_ID@1@_K2@Z @ 0x1802BC740 (--0CGroup@GridGrouping@@QEAA@PEAUISubGroupManager@1@W4GROUP_ID@1@_K2@Z.c)
 *     ?Create@CNameSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BE2D0 (-Create@CNameSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@PEAPEAUISubGroupFactory@2@@Z.c)
 *     ?Create@CStructuredSubGroupManager@GridGrouping@@SAJPEAUIGroupSorter@2@PEAUIDataExtractor@2@PEAUISubGroupFactory@2@W4GROUP_ID@2@PEAPEAUISubGroupManager@2@@Z @ 0x1802BF024 (-Create@CStructuredSubGroupManager@GridGrouping@@SAJPEAUIGroupSorter@2@PEAUIDataExtractor@2@PEAU.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_GetCategoryDesktopGroup(
        GridGrouping::CGroupShaper *this,
        struct GridGrouping::CGroup **a2)
{
  bool v2; // cf
  _QWORD *v4; // rbx
  unsigned int v5; // r15d
  __int64 *v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rdi
  int v10; // r14d
  char *v11; // rax
  __int64 v12; // rsi
  struct GridGrouping::CGroup *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v16; // [rsp+38h] [rbp-8h] BYREF
  struct GridGrouping::ISubGroupFactory *v17; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+90h] [rbp+50h] BYREF
  __int64 v19; // [rsp+98h] [rbp+58h] BYREF

  v2 = *((_BYTE *)this + 506) != 0;
  v15 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v4 = 0LL;
  v5 = v2 ? 0xFFFFFFFE : 0;
  v16 = 0LL;
  v7 = Microsoft::WRL::Details::Make<GridGrouping::CCategorySubGroupSorter>(&v19);
  Microsoft::WRL::ComPtr<GridGrouping::IGroupSorter>::operator=<GridGrouping::CCategorySubGroupSorter>(&v15, v7);
  v8 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = v15;
  if ( !v15 )
    goto LABEL_13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v10 = GridGrouping::CNameSubGroupFactory::Create((GridGrouping::CGroupShaper *)((char *)this + 256), &v17);
  if ( v10 < 0 )
    goto LABEL_14;
  (*(void (__fastcall **)(struct GridGrouping::ISubGroupFactory *, char *))(*(_QWORD *)v17 + 32LL))(
    v17,
    (char *)this + 104);
  v11 = (char *)Microsoft::WRL::Details::Make<GridGrouping::CSubGroupDesktopCategorySortDataExtractor>(&v19);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)&v16, v11);
  v12 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v4 = v16;
  if ( !v16 )
    goto LABEL_13;
  v16[1] = (char *)this + 448;
  v4[3] = (char *)this + 352;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v10 = GridGrouping::CStructuredSubGroupManager::Create(v9, v4, v17, v5 + 6, &v18);
  if ( v10 < 0 )
    goto LABEL_14;
  v13 = (struct GridGrouping::CGroup *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
    v13 = (struct GridGrouping::CGroup *)GridGrouping::CGroup::CGroup(v13, v18, v5 + 6, 0LL);
  if ( v13 )
  {
    v10 = 0;
    *a2 = v13;
  }
  else
  {
LABEL_13:
    v10 = -2147024882;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v10;
}
