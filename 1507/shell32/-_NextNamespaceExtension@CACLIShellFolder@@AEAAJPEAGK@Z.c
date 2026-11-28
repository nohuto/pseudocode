/*
 * XREFs of ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x1801653E4
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x180102800 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x180103470 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CACLIShellFolder::_NextNamespaceExtension(CACLIShellFolder *this, unsigned __int16 *a2)
{
  int v4; // ebx
  unsigned int v5; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  v4 = 1;
  do
  {
    v5 = *((_DWORD *)this + 159);
    if ( v5 >= 0x27 )
      break;
    if ( *((_DWORD *)&c_rgVirtualNamespaces + 4 * v5 + 3) )
    {
      v4 = SHGetKnownFolderIDList(
             *((const KNOWNFOLDERID *const *)&c_rgVirtualNamespaces + 2 * v5),
             *((_DWORD *)&c_rgVirtualNamespaces + 4 * v5 + 2),
             0LL,
             &ppidl);
      if ( v4 >= 0 )
      {
        v4 = SHGetNameAndFlagsW(ppidl, 0x4001u, a2, 0x208u, 0LL);
        CoTaskMemFree(ppidl);
      }
    }
    ++*((_DWORD *)this + 159);
  }
  while ( v4 );
  return (unsigned int)v4;
}
