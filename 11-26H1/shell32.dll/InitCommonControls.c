/*
 * XREFs of InitCommonControls
 * Callers:
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_InitializeDUIFrameClasses@@YAJXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    v0();
  }
}
