/*
 * XREFs of ?DestroyDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 * Callers:
 *     ?CreateOrDestroyDesktopWindowReplacementForDesktops@CWindowList@@QEAAX_N@Z
 *     ?RecreateDesktopWindowReplacementForDesktops@CWindowList@@QEAAXXZ
 *     ?ShowDesktopWindowReplacement@CDesktopManager@@QEAAX_N_K@Z
 * Callees:
 *     ?GetDesktopReplacementVisualForDesktop@CWindowList@@QEAAPEAVCDesktopWindowReplacement@@_K@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

void __fastcall CDesktopManager::DestroyDesktopWindowReplacement(__int64 a1)
{
  struct CDesktopWindowReplacement *DesktopReplacementVisualForDesktop; // rax
  CContainerVisual *v3; // rcx

  if ( CWindowList::GetRootVisualForDesktop(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53), a1) )
  {
    DesktopReplacementVisualForDesktop = CWindowList::GetDesktopReplacementVisualForDesktop(
                                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                           a1);
    v3 = (CContainerVisual *)*((_QWORD *)DesktopReplacementVisualForDesktop + 3);
    if ( v3 )
    {
      CContainerVisual::RemoveChild(v3, (struct CVisualProxy **)DesktopReplacementVisualForDesktop);
    }
  }
}
