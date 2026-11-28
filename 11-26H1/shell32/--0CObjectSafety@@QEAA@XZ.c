/*
 * XREFs of ??0CObjectSafety@@QEAA@XZ @ 0x18006248C
 * Callers:
 *     ??0CFolderItem@@QEAA@XZ @ 0x180060944 (--0CFolderItem@@QEAA@XZ.c)
 *     ??0CShellFolderView@@QEAA@XZ @ 0x1800623AC (--0CShellFolderView@@QEAA@XZ.c)
 *     CShellDispatch_CreateInstance @ 0x18054D730 (CShellDispatch_CreateInstance.c)
 *     ??0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z @ 0x18054F098 (--0CEnumFolderItemVerbs@@QEAA@PEAVCFolderItemVerbs@@@Z.c)
 *     ??0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z @ 0x18054F0DC (--0CFolderItemVerbs@@QEAA@PEAUIContextMenu@@@Z.c)
 *     ?CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z @ 0x18054F348 (-CFolderItemVerb_Create@@YAJPEAVCFolderItemVerbs@@IPEAPEAUFolderItemVerb@@@Z.c)
 *     ??0CFolder@@QEAA@PEAUHWND__@@@Z @ 0x180551ADC (--0CFolder@@QEAA@PEAUHWND__@@@Z.c)
 *     ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z @ 0x18055480C (-CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatc.c)
 * Callees:
 *     <none>
 */

CObjectSafety *__fastcall CObjectSafety::CObjectSafety(CObjectSafety *this)
{
  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CObjectSafety::`vftable';
  return this;
}
