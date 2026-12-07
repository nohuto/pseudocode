/*
 * XREFs of ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z
 * Callers:
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z
 * Callees:
 *     ?_GetPidlName@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z
 *     ?_PassesFilter@CACLIShellFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?_TryNextPath@CACLIShellFolder@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CACLIShellFolder::_GetNextWrapper(CACLIShellFolder *this, unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int PidlName; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF

  while ( 1 )
  {
    v4 = *((_QWORD *)this + 8);
    pidl = 0LL;
    v8 = 0;
    PidlName = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v4 + 24LL))(
                 v4,
                 1LL,
                 &pidl,
                 &v8);
    if ( PidlName )
    {
      goto LABEL_7;
    }
    PidlName = CACLIShellFolder::_GetPidlName((struct IShellFolder **)this, pidl, a2);
    if ( PidlName >= 0 )
    {
      PidlName = CACLIShellFolder::_PassesFilter(this, (const struct _ITEMID_CHILD *)pidl);
    }
    ILFree(pidl);
    if ( PidlName >= 0 )
    {
      if ( !PidlName )
      {
        return (unsigned int)PidlName;
      }
LABEL_7:
      if ( (unsigned int)CACLIShellFolder::_TryNextPath(this) )
      {
        return (unsigned int)PidlName;
      }
    }
  }
}
