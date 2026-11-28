/*
 * XREFs of ??0CBaseTreeWalkerCB@@QEAA@XZ @ 0x1804A7588
 * Callers:
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x18026948C (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x1804A76C8 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

CBaseTreeWalkerCB *__fastcall CBaseTreeWalkerCB::CBaseTreeWalkerCB(CBaseTreeWalkerCB *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CBaseTreeWalkerCB::`vftable';
  return this;
}
