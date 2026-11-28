/*
 * XREFs of BindCtx_SetMode @ 0x18014E8C0
 * Callers:
 *     GetExtractIconW @ 0x1800C1574 (GetExtractIconW.c)
 *     ReparseRelativeIDListInternal @ 0x1800D3840 (ReparseRelativeIDListInternal.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1801305E8 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     SHBindToObjectWithMode @ 0x18020D8A4 (SHBindToObjectWithMode.c)
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x180235F88 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z @ 0x18028D650 (-RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSe.c)
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18028DA9C (-_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@.c)
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802BCC98 (-_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1802C5FCC (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1803503E4 (-_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z @ 0x180356054 (-_GetHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@KAEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z @ 0x18039EDBC (-_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180401F10 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x180443CE0 (-_BindByName@CSFStorage@@AEAAJPEBGPEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateHelper@CSFStorage@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180443DAC (-_CreateHelper@CSFStorage@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804635C8 (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z @ 0x1804D3DC4 (-CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x1804E7ADC (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?_LoadStorage@@YAJPEAU_storageinterface@@PEAUIShellItem@@@Z @ 0x18050F124 (-_LoadStorage@@YAJPEAU_storageinterface@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800C1D98 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall BindCtx_SetMode(IBindCtx *a1, int a2, LPBC *a3)
{
  HRESULT BindCtx; // edi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+28h] [rbp-40h]
  int v10; // [rsp+2Ch] [rbp-3Ch]

  BindCtx = 0;
  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx < 0 )
      return (unsigned int)BindCtx;
  }
  SecuritySet[1] = 0;
  v10 = 0;
  SecuritySet[0] = 16;
  v9 = a2;
  if ( a1 )
  {
    BindCtx = ((__int64 (__fastcall *)(IBindCtx *, BOOL *))a1->lpVtbl->GetBindOptions)(a1, SecuritySet);
    v9 = a2;
  }
  if ( BindCtx < 0
    || (BindCtx = ((__int64 (__fastcall *)(LPBC, BOOL *))(*a3)->lpVtbl->SetBindOptions)(*a3, SecuritySet), BindCtx < 0) )
  {
    SafeRelease<IBindCtx>((CThreadBindCtx **)a3);
  }
  return (unsigned int)BindCtx;
}
