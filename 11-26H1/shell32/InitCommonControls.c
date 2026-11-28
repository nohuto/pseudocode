/*
 * XREFs of InitCommonControls @ 0x1801C01DC
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180110408 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804F8C54 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_180724378;
  if ( qword_180724378 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724378, "InitCommonControls");
    v0 = (void (*)(void))qword_180724378;
  }
  if ( v0 )
    v0();
}
