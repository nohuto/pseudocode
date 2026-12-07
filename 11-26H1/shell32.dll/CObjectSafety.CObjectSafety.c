/*
 * XREFs of ??0CObjectSafety@@QEAA@XZ
 * Callers:
 *     ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z
 *     ??0CFolder@@QEAA@PEAUHWND__@@@Z
 *     ??0CFolderItem@@QEAA@XZ
 *     ??0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z
 *     ??0CShellFolderView@@QEAA@XZ
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z
 *     ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z
 *     CShellDispatch_CreateInstance
 * Callees:
 *     <none>
 */

CObjectSafety *__fastcall CObjectSafety::CObjectSafety(CObjectSafety *this)
{
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CObjectSafety::`vftable';
  return this;
}
