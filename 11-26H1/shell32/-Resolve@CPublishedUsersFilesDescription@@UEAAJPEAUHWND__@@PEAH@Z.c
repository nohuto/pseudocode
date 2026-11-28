/*
 * XREFs of ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z @ 0x1804AECD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@_N@Z @ 0x1804B05C8 (-_PruneToUsersProfile@CPublishedUsersFilesDescription@@IEAAXPEAV-$CDPARelease@UIPublishedItemDes.c)
 *     ?_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z @ 0x1804B0758 (-_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV-$CDPARelease@UIPublishedIt.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::Resolve(CPublishedUsersFilesDescription *this, HWND a2, int *a3)
{
  int v5; // r12d
  __int64 v6; // rdx
  __int64 v7; // rcx
  char *v8; // r15
  int v9; // ebp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // esi
  BOOL v14; // ebx
  __int64 v15; // r8
  __int64 v16; // rcx

  v5 = CPublishedUsersFilesDescription::_ResolveArray(this, a2, (char *)this + 56);
  v8 = (char *)this + 72;
  v9 = CPublishedUsersFilesDescription::_ResolveArray(v7, v6, (char *)this + 64);
  v13 = CPublishedUsersFilesDescription::_ResolveArray(v11, v10, (char *)this + 72);
  if ( a3 )
  {
    CPublishedUsersFilesDescription::_PruneToUsersProfile(v12, (char *)this + 64, 0LL);
    v14 = 1;
    LOBYTE(v15) = 1;
    CPublishedUsersFilesDescription::_PruneToUsersProfile(v16, v8, v15);
    if ( !v5 && !v9 )
      v14 = v13 != 0;
    *a3 = v14;
  }
  return 0LL;
}
