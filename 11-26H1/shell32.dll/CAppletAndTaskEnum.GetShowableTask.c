/*
 * XREFs of ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?CanShowTask@CControlPanelTasks@@QEAA_NPEBUCONTROLPANELTASK@@@Z
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z
 *     DSA_GetItemPtr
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
    {
      ItemPtr = (const struct CONTROLPANELTASK *)DSA_GetItemPtr(*v2, a2);
    }
    return (struct CONTROLPANELTASK *)((unsigned __int64)ItemPtr & -(__int64)CControlPanelTasks::CanShowTask(
                                                                               *((enum tagCACHEDTASKCONDITION ***)this
                                                                               + 5),
                                                                               ItemPtr));
  }
  return result;
}
