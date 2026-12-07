/*
 * XREFs of ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z
 *     ?_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z
 */

__int64 __fastcall CPublishedUsersFilesDescription::Resolve(HDPA *this, __int64 a2, int *a3)
{
  int v5; // r12d
  __int64 v6; // rdx
  __int64 v7; // rcx
  HDPA *v8; // r15
  int v9; // ebp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // esi
  BOOL v14; // ebx
  __int64 v15; // rcx

  v5 = CPublishedUsersFilesDescription::_ResolveArray((__int64)this, a2, this + 7);
  v8 = this + 9;
  v9 = CPublishedUsersFilesDescription::_ResolveArray(v7, v6, this + 8);
  v13 = CPublishedUsersFilesDescription::_ResolveArray(v11, v10, this + 9);
  if ( a3 )
  {
    CPublishedUsersFilesDescription::_PruneToUsersProfile(v12, this + 8, 0);
    v14 = 1;
    CPublishedUsersFilesDescription::_PruneToUsersProfile(v15, v8, 1);
    if ( !v5 && !v9 )
    {
      v14 = v13 != 0;
    }
    *a3 = v14;
  }
  return 0LL;
}
