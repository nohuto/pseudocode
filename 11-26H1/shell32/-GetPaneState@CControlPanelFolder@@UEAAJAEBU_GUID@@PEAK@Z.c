/*
 * XREFs of ?GetPaneState@CControlPanelFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1803E8B40
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 */

__int64 __fastcall CControlPanelFolder::GetPaneState(CControlPanelFolder *this, struct _GUID *a2, unsigned int *a3)
{
  _QWORD *v3; // rdx
  _DWORD *v4; // r8

  *a3 = 0;
  if ( _(&EP_NavPane, a2) || _(&EP_QueryPane, v3) )
    *v4 = 131074;
  return 0LL;
}
