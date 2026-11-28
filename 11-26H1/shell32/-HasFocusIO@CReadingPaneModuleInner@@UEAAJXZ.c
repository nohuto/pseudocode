/*
 * XREFs of ?HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ @ 0x180176BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ @ 0x180176C44 (-QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadingPaneModuleInner::HasFocusIO(CReadingPaneModuleInner *this)
{
  unsigned int v2; // ebx
  CReadingPaneModuleHost *v3; // rcx
  HWND WindowFocusFromPreviewer; // rsi
  HWND v5; // rax

  v2 = 1;
  v3 = (CReadingPaneModuleHost *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    WindowFocusFromPreviewer = CReadingPaneModuleHost::QueryWindowFocusFromPreviewer(v3);
    v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 360LL))(*((_QWORD *)this + 3));
    if ( WindowFocusFromPreviewer == v5 || IsChild(v5, WindowFocusFromPreviewer) )
      return 0;
  }
  return v2;
}
