/*
 * XREFs of CreatePropertySheetPageW @ 0x18055A038
 * Callers:
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1801F1280 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z @ 0x1801F6D34 (-_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z.c)
 *     ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18024F8D0 (-AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180294448 (-CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802944A8 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1802BA1DC (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     FileSystem_AddPages @ 0x180329480 (FileSystem_AddPages.c)
 *     ?AddPages@CLicensePage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18037C6E0 (-AddPages@CLicensePage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18037C7C0 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x18043DF18 (-CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z.c)
 *     AddLinkPage @ 0x1804498FC (AddLinkPage.c)
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804A59A0 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804C12F0 (-AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CLibraryPropHandler@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804CD8C0 (-AddPages@CLibraryPropHandler@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     SHDeactivateContext @ 0x180061880 (SHDeactivateContext.c)
 *     SHActivateContext @ 0x1800618A0 (SHActivateContext.c)
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HPROPSHEETPAGE __stdcall CreatePropertySheetPageW(LPCPROPSHEETPAGEW constPropSheetPagePointer)
{
  struct _PSP *v2; // rsi
  LPWSTR v3; // rdi
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v3 = qword_180714978;
  if ( qword_180714978 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_180714978, "CreatePropertySheetPageW");
    v3 = qword_180714978;
  }
  if ( v3 )
  {
    if ( constPropSheetPagePointer->dwSize > 0x58 )
    {
      constPropSheetPagePointer->dwFlags |= 0x4000u;
      constPropSheetPagePointer->hActCtx = g_hActCtx;
      v3 = qword_180714978;
    }
    v2 = (struct _PSP *)((__int64 (__fastcall *)(LPCPROPSHEETPAGEW))v3)(constPropSheetPagePointer);
  }
  SHDeactivateContext(ulCookie);
  return v2;
}
