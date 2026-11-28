/*
 * XREFs of ?_GetInstallOrderGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BAE54
 * Callers:
 *     ?_InitializeInstallOrderSort@CGroupShaper@GridGrouping@@AEAAJXZ @ 0x1802BB504 (-_InitializeInstallOrderSort@CGroupShaper@GridGrouping@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCache@@@Z @ 0x180130998 (--4-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCa.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Make@VCInstallOrderGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInstallOrderGroupSorter@GridGrouping@@@12@XZ @ 0x1802B919C (--$Make@VCInstallOrderGroupSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCInstallO.c)
 *     ??$Make@VCSubGroupInstallOrderSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSubGroupInstallOrderSortDataExtractor@GridGrouping@@@12@XZ @ 0x1802B93C0 (--$Make@VCSubGroupInstallOrderSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??0CGroup@GridGrouping@@QEAA@PEAUISubGroupManager@1@W4GROUP_ID@1@_K2@Z @ 0x1802BC740 (--0CGroup@GridGrouping@@QEAA@PEAUISubGroupManager@1@W4GROUP_ID@1@_K2@Z.c)
 *     ?Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropertyCache@@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BDE2C (-Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropert.c)
 *     ?Create@CStructuredSubGroupManager@GridGrouping@@SAJPEAUIGroupSorter@2@PEAUIDataExtractor@2@PEAUISubGroupFactory@2@W4GROUP_ID@2@PEAPEAUISubGroupManager@2@@Z @ 0x1802BF024 (-Create@CStructuredSubGroupManager@GridGrouping@@SAJPEAUIGroupSorter@2@PEAUIDataExtractor@2@PEAU.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_GetInstallOrderGroup(
        struct ILauncherTilePropertyCache **this,
        struct GridGrouping::CGroup **a2)
{
  __int64 *v3; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r14
  int v8; // r14d
  char *v9; // rax
  __int64 v10; // rsi
  struct GridGrouping::CGroup *v11; // rax
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-10h] BYREF
  struct GridGrouping::ISubGroupFactory *v16; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+58h] BYREF

  v16 = 0LL;
  v3 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  v5 = Microsoft::WRL::Details::Make<GridGrouping::CInstallOrderGroupSorter>(&v13);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !v6 )
    goto LABEL_13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v8 = GridGrouping::CInstallOrderSubGroupFactory::Create(
         (struct GridGrouping::CDataCache *)(this + 32),
         (struct GridGrouping::CDataCache *)(this + 36),
         this[5],
         &v16);
  if ( v8 < 0 )
    goto LABEL_14;
  (*(void (__fastcall **)(struct GridGrouping::ISubGroupFactory *, char *))(*(_QWORD *)v16 + 32LL))(
    v16,
    (char *)this + 104);
  v9 = (char *)Microsoft::WRL::Details::Make<GridGrouping::CSubGroupInstallOrderSortDataExtractor>(&v14);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)&v15, v9);
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v3 = v15;
  if ( !v15 )
    goto LABEL_13;
  v15[1] = (__int64)(this + 52);
  v3[7] = (__int64)(this + 36);
  Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::operator=(v3 + 8, (volatile int *)this[5]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v8 = GridGrouping::CStructuredSubGroupManager::Create(v6, v3, v16, 2LL, &v17);
  if ( v8 < 0 )
    goto LABEL_14;
  v11 = (struct GridGrouping::CGroup *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
    v11 = (struct GridGrouping::CGroup *)GridGrouping::CGroup::CGroup(v11, v17, 2LL, 0LL);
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
    (*(void (__fastcall **)(__int64 *))(*v3 + 16))(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v8;
}
