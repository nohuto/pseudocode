/*
 * XREFs of ?_TryNextPath@CACLIShellFolder@@AEAAJXZ
 * Callers:
 *     ?_GetNextWrapper@CACLIShellFolder@@AEAAJPEAGK@Z
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z
 * Callees:
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CACLIShellFolder::_TryNextPath(CACLIShellFolder *this)
{
  int v2; // edi
  const ITEMIDLIST *v3; // rdx
  bool v4; // zf
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( *((_DWORD *)this + 158)
    || (v3 = (const ITEMIDLIST *)*((_QWORD *)this + 11), *((_DWORD *)this + 158) = 1, !v3)
    || (*((_BYTE *)this + 636) & 1) == 0
    || (v2 = CACLIShellFolder::_SetLocation(this, v3), v2 < 0) )
  {
    if ( *((_DWORD *)this + 158) == 1 )
    {
      v4 = (*((_BYTE *)this + 636) & 4) == 0;
      *((_DWORD *)this + 158) = 2;
      if ( !v4 )
      {
        v2 = CACLIShellFolder::_SetLocation(this, &c_idlDesktop);
      }
    }
    if ( v2 < 0 )
    {
      if ( *((_DWORD *)this + 158) != 2
        || (v4 = (*((_BYTE *)this + 636) & 2) == 0, *((_DWORD *)this + 158) = 3, v4)
        || (ppidl = 0LL, SHGetKnownFolderIDList(&FOLDERID_ComputerFolder, 0, 0LL, &ppidl) < 0)
        || (v2 = CACLIShellFolder::_SetLocation(this, ppidl), ILFree(ppidl), v2 < 0) )
      {
        if ( *((_DWORD *)this + 158) != 3 )
        {
          return 1;
        }
        v4 = (*((_BYTE *)this + 636) & 8) == 0;
        *((_DWORD *)this + 158) = 4;
        if ( v4 )
        {
          return 1;
        }
        ppidl = 0LL;
        if ( SHGetKnownFolderIDList(&FOLDERID_Favorites, 0, 0LL, &ppidl) < 0 )
        {
          return 1;
        }
        v2 = CACLIShellFolder::_SetLocation(this, ppidl);
        ILFree(ppidl);
        if ( v2 < 0 )
        {
          return 1;
        }
      }
    }
  }
  return (unsigned int)v2;
}
