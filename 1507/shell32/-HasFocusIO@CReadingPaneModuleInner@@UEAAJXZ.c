/*
 * XREFs of ?HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ @ 0x1803DD500
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ @ 0x1803DDC30 (-QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ.c)
 */

__int64 __fastcall CReadingPaneModuleInner::HasFocusIO(CReadingPaneModuleInner *this)
{
  unsigned int v2; // esi
  CReadingPaneModuleHost *v3; // rcx
  HWND WindowFocusFromPreviewer; // rbp
  HWND v5; // rax

  v2 = 1;
  v3 = (CReadingPaneModuleHost *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    WindowFocusFromPreviewer = CReadingPaneModuleHost::QueryWindowFocusFromPreviewer(v3);
    v5 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 360LL))(*((_QWORD *)this + 2));
    if ( WindowFocusFromPreviewer == v5 || IsChild(v5, WindowFocusFromPreviewer) )
      return 0;
  }
  return v2;
}
