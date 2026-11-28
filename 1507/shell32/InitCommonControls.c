/*
 * XREFs of InitCommonControls @ 0x180062D08
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800629B4 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804B337C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __stdcall InitCommonControls()
{
  LPWSTR v0; // rbx

  v0 = qword_1807127D8;
  if ( qword_1807127D8 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_1807127D8, "InitCommonControls");
    v0 = qword_1807127D8;
  }
  if ( v0 )
    ((void (__fastcall *)(LPWSTR))v0)(v0);
}
