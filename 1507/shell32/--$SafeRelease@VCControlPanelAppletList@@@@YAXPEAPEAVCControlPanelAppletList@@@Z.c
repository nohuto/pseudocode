/*
 * XREFs of ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x18012C560
 * Callers:
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x18010DB50 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x18038C840 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x18010A2EC (-Release@CControlPanelItemListBase@@QEAAKXZ.c)
 */

CControlPanelItemListBase *__fastcall SafeRelease<CControlPanelAppletList>(CControlPanelItemListBase **a1)
{
  CControlPanelItemListBase *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CControlPanelItemListBase *)CControlPanelItemListBase::Release(result);
  return result;
}
