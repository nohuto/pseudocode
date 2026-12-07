/*
 * XREFs of ??0CControlPanelEnumHandlers@@QEAA@XZ
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     <none>
 */

CControlPanelEnumHandlers *__fastcall CControlPanelEnumHandlers::CControlPanelEnumHandlers(
        CControlPanelEnumHandlers *this)
{
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &CControlPanelEnumHandlers::`vftable';
  return this;
}
