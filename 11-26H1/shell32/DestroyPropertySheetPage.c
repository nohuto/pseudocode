/*
 * XREFs of DestroyPropertySheetPage @ 0x18057B3F8
 * Callers:
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802C1EA0 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z @ 0x1802C6050 (-_AddExtensionToDPA@CCDBurn@@AEAAXPEAUIWizardExtension@@PEAPEAU_PSP@@IPEAI@Z.c)
 *     ?AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180320760 (-AddPages@CFolderCustomize@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18035E888 (-CDrives_AddPage@@YAHPEBU_PROPSHEETPAGEW@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18035E8E4 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     FileSystem_AddPages @ 0x1803DC7D0 (FileSystem_AddPages.c)
 *     ?AddPages@CLicensePage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180431190 (-AddPages@CLicensePage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180431270 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     AddLinkPage @ 0x1804A9FC8 (AddLinkPage.c)
 *     ?AddRecycleBinPropPages@@YAJP6AHPEAU_PSP@@_J@Z1PEAUIRecycleBinManager@@@Z @ 0x1804C1E90 (-AddRecycleBinPropPages@@YAJP6AHPEAU_PSP@@_J@Z1PEAUIRecycleBinManager@@@Z.c)
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804E5CC0 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18050E360 (-AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?AddPages@CLibraryPropHandler@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18051DF70 (-AddPages@CLibraryPropHandler@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall DestroyPropertySheetPage(HPROPSHEETPAGE a1)
{
  __int64 (__fastcall *v1)(HPROPSHEETPAGE); // rax

  v1 = (__int64 (__fastcall *)(HPROPSHEETPAGE))qword_180724350;
  if ( qword_180724350 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724350, "DestroyPropertySheetPage");
    v1 = (__int64 (__fastcall *)(HPROPSHEETPAGE))qword_180724350;
  }
  if ( v1 )
    LODWORD(v1) = v1(a1);
  return (int)v1;
}
