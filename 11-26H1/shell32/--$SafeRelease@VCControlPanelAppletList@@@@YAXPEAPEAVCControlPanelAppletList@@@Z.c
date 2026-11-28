/*
 * XREFs of ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x1803A2C34
 * Callers:
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1803A2EE0 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x1803FF93C (--1CAppletAndTaskEnum@@EEAA@XZ.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1803A4D94 (-Release@IBDATA@@QEAAKXZ.c)
 */

int __fastcall SafeRelease<CControlPanelAppletList>(IBDATA **a1)
{
  IBDATA *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = IBDATA::Release(v1);
  return (int)v1;
}
