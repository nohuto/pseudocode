/*
 * XREFs of InitCommonControlsEx @ 0x18012B524
 * Callers:
 *     LinkWindow_RegisterClass @ 0x18012B480 (LinkWindow_RegisterClass.c)
 *     ??0CCheckDiskDialog@@AEAA@XZ @ 0x18020FBEC (--0CCheckDiskDialog@@AEAA@XZ.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180371C00 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x180377988 (--0CCalendarControl@@QEAA@XZ.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18037C7C0 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803A12A4 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x18044552C (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall InitCommonControlsEx(const INITCOMMONCONTROLSEX *picce)
{
  LPWSTR v1; // rbx

  v1 = qword_180713498;
  if ( qword_180713498 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_180713498, "InitCommonControlsEx");
    v1 = qword_180713498;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))v1)(picce);
  else
    return 0;
}
