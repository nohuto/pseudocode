/*
 * XREFs of ?CreateDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 * Callers:
 *     ?CreateOrDestroyDesktopWindowReplacementForDesktops@CWindowList@@QEAAX_N@Z
 *     ?RecreateDesktopWindowReplacementForDesktops@CWindowList@@QEAAXXZ
 *     ?ShowDesktopWindowReplacement@CDesktopManager@@QEAAX_N_K@Z
 * Callees:
 *     ?GetDesktopReplacementVisualForDesktop@CWindowList@@QEAAPEAVCDesktopWindowReplacement@@_K@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDesktopManager::CreateDesktopWindowReplacement(__int64 a1)
{
  struct CDesktopWindowReplacement *DesktopReplacementVisualForDesktop; // rax
  CSolidRectangleVisual *v3; // r14
  LONG left; // ebx
  LONG top; // edi
  struct CContainerVisual *RootVisualForDesktop; // rax
  struct tagRECT v7; // [rsp+20h] [rbp-18h] BYREF

  DesktopReplacementVisualForDesktop = CWindowList::GetDesktopReplacementVisualForDesktop(
                                         *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                         a1);
  v7.bottom = 1065353216;
  v3 = DesktopReplacementVisualForDesktop;
  *(float *)&v7.left = (float)(!CDesktopManager::IsLogonDesktop(a1) ? 0x14 : 0) / 255.0;
  v7.top = v7.left;
  v7.right = v7.left;
  CSolidRectangleVisual::UpdateColor(v3, (const struct _D3DCOLORVALUE *)&v7);
  v7.left = GetSystemMetrics(76);
  left = v7.left;
  v7.top = GetSystemMetrics(77);
  top = v7.top;
  v7.right = left + GetSystemMetrics(78);
  v7.bottom = top + GetSystemMetrics(79);
  CRectangleVisual::SetRect(v3, &v7);
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           a1);
  CContainerVisual::InsertChildBefore(
    *((CContainerVisual **)RootVisualForDesktop + 3),
    (CBaseObject ***)v3,
    (CBaseObject ***)RootVisualForDesktop);
  (*(void (__fastcall **)(CSolidRectangleVisual *))(*(_QWORD *)v3 + 48LL))(v3);
}
