/*
 * XREFs of ?_EnsureWorkerWindow@CShellFolderSet@@AEAAJXZ
 * Callers:
 *     ?Initialize@CShellFolderSet@@UEAAJKHPEAUIUpdatableItemSetCallback@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderSet::_EnsureWorkerWindow(CShellFolderSet *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 15);
  if ( !v1 )
  {
    v1 = SHCreateWorkerWindowW((__int64)CShellFolderSet::s_WndProc, -3LL, 0LL, 0LL, 0LL, (__int64)this);
    *((_QWORD *)this + 15) = v1;
  }
  return v1 == 0 ? 0x80004005 : 0;
}
