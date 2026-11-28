/*
 * XREFs of IUnknown_QueryCurrentItem @ 0x180061E88
 * Callers:
 *     CanDoNewFolderInFolderFromSite @ 0x180061E28 (CanDoNewFolderInFolderFromSite.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x180225C5C (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x180238148 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18023A830 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z @ 0x18023CBBC (-_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z.c)
 *     ?_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D380 (-_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ @ 0x18036E0B8 (-_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ.c)
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x1803EB9C0 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x1803EBDF0 (-_AddLocation@CEmptyLibraryPage@@AEAAXXZ.c)
 *     ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ @ 0x1803EBEA0 (-_ConnectToBrowser@CBarrierPage@@AEAAJXZ.c)
 *     ?_RemoveComputer@COfflineMachinePage@@AEAAXXZ @ 0x1803EC244 (-_RemoveComputer@COfflineMachinePage@@AEAAXXZ.c)
 *     ?_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ @ 0x1803EC350 (-_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ.c)
 *     ?_WakeComputer@COfflineMachinePage@@AEAAXXZ @ 0x1803EC5E0 (-_WakeComputer@COfflineMachinePage@@AEAAXXZ.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081CC0 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     IUnknown_QueryShellBrowser @ 0x18009458C (IUnknown_QueryShellBrowser.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_QueryCurrentItem(IUnknown *punk, CDefView *a2, void **a3)
{
  int (*v5)(CDefView *__hidden, const struct _GUID *, void **); // rdi
  int Folder; // eax
  int v7; // esi
  CDefView *v9; // [rsp+48h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+50h] [rbp+18h] BYREF

  v9 = a2;
  *a3 = 0LL;
  if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v9) < 0
    || ((v5 = *(int (**)(CDefView *__hidden, const struct _GUID *, void **))(*(_QWORD *)v9 + 40LL),
         v5 != CDefView::GetFolder)
      ? (Folder = ((__int64 (__fastcall *)(CDefView *, GUID *, void **))v5)(
                    v9,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    a3))
      : (Folder = CDefView::GetFolder(v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3)),
        v7 = Folder,
        (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v9 + 16LL))(v9),
        v7 < 0) )
  {
    v7 = IUnknown_QueryShellBrowser(punk, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &ppvOut);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)ppvOut + 32LL))(
             ppvOut,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v7;
}
