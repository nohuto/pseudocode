/*
 * XREFs of ??0CDefFolderMenuCallback@@QEAA@XZ @ 0x1802DB4E0
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x180081C14 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 * Callees:
 *     <none>
 */

CDefFolderMenuCallback *__fastcall CDefFolderMenuCallback::CDefFolderMenuCallback(CDefFolderMenuCallback *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CDefFolderMenuCallback::`vftable';
  return this;
}
