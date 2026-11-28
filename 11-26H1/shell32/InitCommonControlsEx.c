/*
 * XREFs of InitCommonControlsEx @ 0x18057B5E4
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1801973FC (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D4080 (-CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     LinkWindow_RegisterClass @ 0x180320520 (LinkWindow_RegisterClass.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180431270 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18043BB74 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ??0CCalendarControl@@QEAA@XZ @ 0x180440F28 (--0CCalendarControl@@QEAA@XZ.c)
 *     ?InitComCtlForListview@@YA_NXZ @ 0x18048C438 (-InitComCtlForListview@@YA_NXZ.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1804CA1F0 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall InitCommonControlsEx(const INITCOMMONCONTROLSEX *picce)
{
  __int64 (__fastcall *v1)(const INITCOMMONCONTROLSEX *); // rax

  v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_180724348;
  if ( qword_180724348 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724348, "InitCommonControlsEx");
    v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_180724348;
  }
  if ( v1 )
    LODWORD(v1) = v1(picce);
  return (int)v1;
}
