/*
 * XREFs of ??0CControlPanelEnumHandlers@@QEAA@XZ @ 0x1803E7754
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803E8E10 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804005E0 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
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
