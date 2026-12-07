/*
 * XREFs of InitCommonControlsEx
 * Callers:
 *     ??0CCalendarControl@@QEAA@XZ
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z
 *     ?InitComCtlForListview@@YA_NXZ
 *     LinkWindow_RegisterClass
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    LODWORD(v1) = v1(picce);
  }
  return (int)v1;
}
