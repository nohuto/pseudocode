/*
 * XREFs of ImageList_GetIconSize @ 0x18055A6BC
 * Callers:
 *     ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z @ 0x18005F1E0 (-v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z.c)
 *     DrawMenuItem @ 0x18021AFA0 (DrawMenuItem.c)
 *     MeasureMenuItem @ 0x18021B350 (MeasureMenuItem.c)
 *     ?GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1802FC360 (-GetSize@CBooleanCheckMarkControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802FCE10 (-WindowlessDraw@CBooleanCheckMarkControl@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18037FCC0 (-v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_CalcWidth@CSFToolbar@@MEAAXPEAH0@Z @ 0x1805415C0 (-v_CalcWidth@CSFToolbar@@MEAAXPEAH0@Z.c)
 *     ?GetTBImageListWidth@@YAHPEAUHWND__@@@Z @ 0x18054642C (-GetTBImageListWidth@@YAHPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall ImageList_GetIconSize(HIMAGELIST himl, int *cx, int *cy)
{
  LPWSTR v3; // rbx

  v3 = qword_1807149E0;
  if ( qword_1807149E0 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_1807149E0, "ImageList_GetIconSize");
    v3 = qword_1807149E0;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(HIMAGELIST, int *, int *))v3)(himl, cx, cy);
  else
    return 0;
}
