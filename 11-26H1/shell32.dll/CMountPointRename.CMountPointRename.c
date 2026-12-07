/*
 * XREFs of ??0CMountPointRename@@QEAA@XZ
 * Callers:
 *     CMountPointRename_CreateInstance
 * Callees:
 *     <none>
 */

CMountPointRename *__fastcall CMountPointRename::CMountPointRename(CMountPointRename *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CMountPointRename::`vftable';
  return this;
}
