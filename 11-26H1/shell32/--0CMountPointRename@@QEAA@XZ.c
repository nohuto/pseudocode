/*
 * XREFs of ??0CMountPointRename@@QEAA@XZ @ 0x1805A309C
 * Callers:
 *     CMountPointRename_CreateInstance @ 0x1805A6CF0 (CMountPointRename_CreateInstance.c)
 * Callees:
 *     <none>
 */

CMountPointRename *__fastcall CMountPointRename::CMountPointRename(CMountPointRename *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CMountPointRename::`vftable';
  return this;
}
