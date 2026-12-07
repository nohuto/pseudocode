/*
 * XREFs of ??0CResultsMenuCB@@QEAA@XZ
 * Callers:
 *     ?CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CResultsMenuCB *__fastcall CResultsMenuCB::CResultsMenuCB(CResultsMenuCB *this)
{
  CResultsMenuCB *v1; // rdx
  _QWORD *v2; // rcx
  CResultsMenuCB *result; // rax

  CObjectWithSite::CObjectWithSite((CResultsMenuCB *)((char *)this + 8));
  *((_DWORD *)v1 + 6) = 1;
  *v2 = &CResultsMenuCB::`vftable'{for `CObjectWithSite'};
  result = v1;
  *(_QWORD *)v1 = &CResultsMenuCB::`vftable'{for `IContextMenuCB'};
  return result;
}
