/*
 * XREFs of ?GetCount@CControlPanelTasks@@QEAAHXZ
 * Callers:
 *     ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z
 */

__int64 __fastcall CControlPanelTasks::GetCount(CControlPanelTasks *this)
{
  _DWORD *v1; // rbx

  LODWORD(v1) = 0;
  if ( (int)CControlPanelTasks::EnsureLoaded(this, 0LL, 0LL, 0x60u) >= 0 )
  {
    v1 = *(_DWORD **)this;
    if ( *(_QWORD *)this )
    {
      LODWORD(v1) = *v1;
    }
  }
  return (unsigned int)v1;
}
