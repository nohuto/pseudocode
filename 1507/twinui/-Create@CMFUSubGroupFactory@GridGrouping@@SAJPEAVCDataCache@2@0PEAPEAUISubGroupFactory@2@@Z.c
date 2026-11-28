/*
 * XREFs of ?Create@CMFUSubGroupFactory@GridGrouping@@SAJPEAVCDataCache@2@0PEAPEAUISubGroupFactory@2@@Z @ 0x1802BE094
 * Callers:
 *     ?_GetMFUGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z @ 0x1802BB03C (-_GetMFUGroup@CGroupShaper@GridGrouping@@AEAAJPEAPEAVCGroup@2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?4VCItemMFUSorter@GridGrouping@@@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV?$ComPtr@VCItemMFUSorter@GridGrouping@@@12@@Z @ 0x1802B8E70 (--$-4VCItemMFUSorter@GridGrouping@@@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@QEAAAEAV.c)
 *     ??$Make@VCItemMFUSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemMFUSortDataExtractor@GridGrouping@@@12@XZ @ 0x1802B9224 (--$Make@VCItemMFUSortDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemMFU.c)
 *     ??$Make@VCItemMFUSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemMFUSorter@GridGrouping@@@12@XZ @ 0x1802B92B0 (--$Make@VCItemMFUSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemMFUSorter@Grid.c)
 *     ??4?$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802B97DC (--4-$ComPtr@VCLauncherDragDropGestureProvider@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??$Make@VCItemNameDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemNameDataExtractor@GridGrouping@@@12@XZ @ 0x1802BD938 (--$Make@VCItemNameDataExtractor@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemNameDa.c)
 *     ??$Make@VCItemNameSorter@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemNameSorter@GridGrouping@@@12@XZ @ 0x1802BD9B4 (--$Make@VCItemNameSorter@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCItemNameSorter@Gr.c)
 *     ??$Make@VCMFUSubGroupFactory@GridGrouping@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMFUSubGroupFactory@GridGrouping@@@12@XZ @ 0x1802BDA3C (--$Make@VCMFUSubGroupFactory@GridGrouping@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMFUSubGroupFa.c)
 *     ??4?$ComPtr@VCItemNameDataExtractor@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802BDC4C (--4-$ComPtr@VCItemNameDataExtractor@GridGrouping@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupFactory::Create(
        struct GridGrouping::CDataCache *a1,
        struct GridGrouping::CDataCache *a2,
        struct GridGrouping::ISubGroupFactory **a3)
{
  __int64 *v6; // rdi
  unsigned int v7; // r15d
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // r14
  __int64 *v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // rax
  __int64 v14; // r14
  char *v15; // rax
  __int64 v16; // r14
  _QWORD *v17; // rsi
  _QWORD *v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  __int64 v21[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v22; // [rsp+90h] [rbp+50h] BYREF
  _QWORD *v23; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<GridGrouping::CMFUSubGroupFactory>(&v22);
  v6 = v22;
  if ( !v22 )
    return (unsigned int)-2147024882;
  v8 = Microsoft::WRL::Details::Make<GridGrouping::CItemNameSorter>(&v22);
  v9 = (_QWORD *)*v8;
  *v8 = 0LL;
  v10 = (__int64)v22;
  v21[0] = (__int64)v9;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( !v9 )
  {
    v22 = 0LL;
LABEL_17:
    v7 = -2147024882;
    goto LABEL_18;
  }
  v23 = 0LL;
  v11 = Microsoft::WRL::Details::Make<GridGrouping::CItemNameDataExtractor>((__int64 *)&v22);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)&v23, (char *)v11);
  v12 = (__int64)v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v9 = v23;
  v22 = 0LL;
  if ( !v23 )
    goto LABEL_17;
  v13 = Microsoft::WRL::Details::Make<GridGrouping::CItemMFUSorter>(&v19);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::operator=<GridGrouping::CItemMFUSorter>((__int64 *)&v22, v13);
  v14 = (__int64)v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( !v22 )
    goto LABEL_17;
  v19 = 0LL;
  v15 = (char *)Microsoft::WRL::Details::Make<GridGrouping::CItemMFUSortDataExtractor>(&v20);
  Microsoft::WRL::ComPtr<CLauncherDragDropGestureProvider>::operator=((__int64 *)&v19, v15);
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v19;
  if ( !v19 )
    goto LABEL_17;
  v9[1] = a1;
  v17[1] = a2;
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v6 + 3, v21);
  Microsoft::WRL::ComPtr<GridGrouping::CItemNameDataExtractor>::operator=(v6 + 4, (__int64 *)&v23);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v6 + 5, (__int64 *)&v22);
  Microsoft::WRL::ComPtr<GridGrouping::CItemNameDataExtractor>::operator=(v6 + 6, (__int64 *)&v19);
  v7 = (*(__int64 (__fastcall **)(__int64 *, GUID *, struct GridGrouping::ISubGroupFactory **))*v6)(
         v6,
         &GUID_d1d1ce61_e594_49f4_8e20_db35184906fe,
         a3);
  (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v21);
  (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  return v7;
}
