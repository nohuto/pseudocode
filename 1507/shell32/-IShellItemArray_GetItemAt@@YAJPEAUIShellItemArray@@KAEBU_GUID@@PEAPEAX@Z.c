/*
 * XREFs of ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001E2B8
 * Callers:
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18001E24C (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x18020B3BC (DoesBoundedItemArrayMatchAQS.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x180238470 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 *     ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180238900 (-GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x18023A95C (-_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z.c)
 *     ?_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z @ 0x18023B79C (-_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023CE60 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x180288700 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 *     ?GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802CE610 (-GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_EnableCreateCopy@CSummaryPage@@AEAAHXZ @ 0x18037DD64 (-_EnableCreateCopy@CSummaryPage@@AEAAHXZ.c)
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x18037E798 (-_OpenFirstItem@CSummaryPage@@AEAAJXZ.c)
 *     ?_IsItemJunction@@YAJPEAUIDataObject@@AEBU_GUID@@H@Z @ 0x180510680 (-_IsItemJunction@@YAJPEAUIDataObject@@AEBU_GUID@@H@Z.c)
 *     ?ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemArray@@W4FileUsageType@123@W4FileUsageFlags@123@PEBG3@Z @ 0x1805BC680 (-ReportFileUsageToOneDriveTelemetry@OneDriveShellTelemetry@Internal@Windows@@YAXPEAUIShellItemAr.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IShellItemArray_GetItemAt(
        struct IShellItemArray *a1,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // esi
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))a1->lpVtbl->GetItemAt)(a1, a2, &v8);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
