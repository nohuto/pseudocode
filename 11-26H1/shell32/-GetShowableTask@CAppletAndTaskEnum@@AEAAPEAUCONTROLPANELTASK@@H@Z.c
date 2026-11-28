/*
 * XREFs of ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x180400530
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180401B80 (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180401C44 (-_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x1801B2FA8 (-EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z.c)
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z @ 0x1801ECE00 (-CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z.c)
 */

struct CONTROLPANELTASK *__fastcall CAppletAndTaskEnum::GetShowableTask(CAppletAndTaskEnum *this, int a2)
{
  HDSA *v2; // rdi
  struct CONTROLPANELTASK *result; // rax
  const struct CONTROLPANELTASK *ItemPtr; // rbx

  v2 = (HDSA *)*((_QWORD *)this + 5);
  result = 0LL;
  if ( v2 )
  {
    ItemPtr = 0LL;
    if ( (int)CControlPanelTasks::EnsureLoaded((CControlPanelTasks *)v2, 0LL, 0LL, 0x60u) >= 0 )
      ItemPtr = (const struct CONTROLPANELTASK *)DSA_GetItemPtr(*v2, a2);
    return (struct CONTROLPANELTASK *)((unsigned __int64)ItemPtr & -(__int64)CControlPanelTasks::CanShowTask(
                                                                               *((CControlPanelTasks **)this + 5),
                                                                               ItemPtr));
  }
  return result;
}
