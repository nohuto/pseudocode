/*
 * XREFs of ?Create@CInstallOrderSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAUILauncherTilePropertyCache@@PEAPEAUISubGroupFactory@2@@Z @ 0x1802BDE2C
 * Callers:
 *     ?_GetInstallOrderGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BAE54 (-_GetInstallOrderGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCache@@@Z @ 0x180130998 (--4-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCa.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$Make@VCInstallOrderSubGroupFactory@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInstallOrderSubGroupFactory@GridGrouping@@@12@XZ @ 0x1802BD79C (--$Make@VCInstallOrderSubGroupFactory@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCInst.c)
 *     ??$Make@VCItemInstallOrderSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemInstallOrderSortDataExtractor@GridGrouping@@@12@XZ @ 0x1802BD834 (--$Make@VCItemInstallOrderSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??$Make@VCItemInstallOrderSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemInstallOrderSorter@GridGrouping@@@12@XZ @ 0x1802BD8B0 (--$Make@VCItemInstallOrderSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemInsta.c)
 *     ??$Make@VCItemNameDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemNameDataExtractor@GridGrouping@@@12@XZ @ 0x1802BD938 (--$Make@VCItemNameDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemNameDa.c)
 *     ??$Make@VCItemNameSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemNameSorter@GridGrouping@@@12@XZ @ 0x1802BD9B4 (--$Make@VCItemNameSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemNameSorter@Gr.c)
 *     ??4?$ComPtr@VCItemNameDataExtractor@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802BDC4C (--4-$ComPtr@VCItemNameDataExtractor@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall GridGrouping::CInstallOrderSubGroupFactory::Create(
        struct GridGrouping::CDataCache *a1,
        struct GridGrouping::CDataCache *a2,
        struct ILauncherTilePropertyCache *a3,
        struct GridGrouping::ISubGroupFactory **a4)
{
  __int64 *v6; // rdi
  unsigned int v7; // r15d
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // r14
  __int64 *v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // rax
  __int64 v14; // r15
  __int64 v15; // r14
  __int64 *v16; // rax
  __int64 v17; // r14
  _QWORD *v18; // rsi
  __int64 *v19; // rcx
  _QWORD *v21; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v22; // [rsp+28h] [rbp-18h] BYREF
  __int64 v23; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-8h] BYREF
  __int64 *v27; // [rsp+98h] [rbp+58h] BYREF

  *a4 = 0LL;
  Microsoft::WRL::Details::Make<GridGrouping::CInstallOrderSubGroupFactory>(&v27);
  v6 = v27;
  if ( !v27 )
    return (unsigned int)-2147024882;
  v8 = Microsoft::WRL::Details::Make<GridGrouping::CItemNameSorter>(&v27);
  v9 = (_QWORD *)*v8;
  *v8 = 0LL;
  v10 = (__int64)v27;
  v24 = v9;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( !v9 )
  {
    v27 = 0LL;
    goto LABEL_18;
  }
  v21 = 0LL;
  v11 = Microsoft::WRL::Details::Make<GridGrouping::CItemNameDataExtractor>((__int64 *)&v27);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)&v21, (char *)v11);
  v12 = (__int64)v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v9 = v21;
  if ( !v21 )
  {
    v27 = 0LL;
LABEL_18:
    v7 = -2147024882;
    goto LABEL_19;
  }
  v13 = Microsoft::WRL::Details::Make<GridGrouping::CItemInstallOrderSorter>(&v22);
  v23 = 0LL;
  v14 = *v13;
  *v13 = 0LL;
  v27 = (__int64 *)v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v15 = (__int64)v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( !v14 )
    goto LABEL_18;
  v22 = 0LL;
  v16 = Microsoft::WRL::Details::Make<GridGrouping::CItemInstallOrderSortDataExtractor>(&v23);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)&v22, (char *)v16);
  v17 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = v22;
  if ( !v22 )
    goto LABEL_18;
  v19 = v22 + 3;
  v9[1] = a1;
  v18[1] = a2;
  Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::operator=(v19, (volatile int *)a3);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v6 + 3, (__int64 *)&v24);
  Microsoft::WRL::ComPtr<GridGrouping::CItemNameDataExtractor>::operator=(v6 + 4, (__int64 *)&v21);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v6 + 5, (__int64 *)&v27);
  Microsoft::WRL::ComPtr<GridGrouping::CItemNameDataExtractor>::operator=(v6 + 6, (__int64 *)&v22);
  v7 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct GridGrouping::ISubGroupFactory **))*v6)(
         v6,
         &GUID_d1d1ce61_e594_49f4_8e20_db35184906fe,
         a4);
  (*(void (__fastcall **)(_QWORD *))(*v18 + 16LL))(v18);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  return v7;
}
