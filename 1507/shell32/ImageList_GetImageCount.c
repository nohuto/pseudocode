/*
 * XREFs of ImageList_GetImageCount @ 0x180009540
 * Callers:
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18000A900 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x18000AAE0 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802FFBC0 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804B337C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __stdcall ImageList_GetImageCount(HIMAGELIST himl)
{
  LPWSTR v1; // rbx

  v1 = qword_180711040;
  if ( qword_180711040 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32(&qword_180711040, "ImageList_GetImageCount");
    v1 = qword_180711040;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(HIMAGELIST))v1)(himl);
  else
    return 0;
}
