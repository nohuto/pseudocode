/*
 * XREFs of ?Close@FindFileHandle@?A0x3f6af734@@QEAAXXZ @ 0x180015228
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x180014890 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 *     ??1FindFileHandle@?A0x3f6af734@@QEAA@XZ @ 0x1801E57B4 (--1FindFileHandle@-A0x3f6af734@@QEAA@XZ.c)
 * Callees:
 *     ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x180015290 (-DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall `anonymous namespace'::FindFileHandle::Close(_anonymous_namespace_::FindFileHandle *this)
{
  int (*v2)(void *, void *); // rsi

  if ( *(_QWORD *)this )
  {
    v2 = (int (*)(void *, void *))*((_QWORD *)this + 1);
    if ( v2 == Common::DirectoryTreeWalker::DefaultFindCloseCallback )
      Common::DirectoryTreeWalker::DefaultFindCloseCallback(*((void **)this + 2), *(void **)this);
    else
      ((void (__fastcall *)(_QWORD, _QWORD))v2)(*((_QWORD *)this + 2), *(_QWORD *)this);
    *(_QWORD *)this = 0LL;
  }
}
