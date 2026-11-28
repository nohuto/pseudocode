/*
 * XREFs of ?Dispatch@CControlPanelDataWorkItem@@UEAAJXZ @ 0x18010E6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x18010DD00 (-OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

__int64 __fastcall CControlPanelDataWorkItem::Dispatch(CControlPanelDataWorkItem *this)
{
  if ( *((_BYTE *)this + 89) )
  {
    CControlPanelCategoryModuleInner::OnItemsLoaded(
      *((CControlPanelCategoryModuleInner **)this + 8),
      *((_BYTE *)this + 88),
      *((struct IShellFolder2 **)this + 9),
      *((struct IEnumIDList **)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
  if ( *((_BYTE *)this + 88) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(this, &Shell32_ControlPanel_SlowAppletsLoaded_Info, *((unsigned __int8 *)this + 89));
  return 0LL;
}
