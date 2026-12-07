/*
 * XREFs of ??0CBaseTreeWalkerCB@@QEAA@XZ
 * Callers:
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z
 * Callees:
 *     <none>
 */

CBaseTreeWalkerCB *__fastcall CBaseTreeWalkerCB::CBaseTreeWalkerCB(CBaseTreeWalkerCB *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CBaseTreeWalkerCB::`vftable';
  return this;
}
