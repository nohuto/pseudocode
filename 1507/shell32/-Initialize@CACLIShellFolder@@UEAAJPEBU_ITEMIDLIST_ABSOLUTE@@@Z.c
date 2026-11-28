/*
 * XREFs of ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801039F0
 * Callers:
 *     ?SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z @ 0x18030FBD0 (-SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z.c)
 * Callees:
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ?_Init@CACLIShellFolder@@AEAAJXZ @ 0x1801033E8 (-_Init@CACLIShellFolder@@AEAAJXZ.c)
 *     SetDefaultShellPath @ 0x180129890 (SetDefaultShellPath.c)
 */

__int64 __fastcall CACLIShellFolder::Initialize(CACLIShellFolder *this, const ITEMIDLIST *a2)
{
  int v4; // esi

  v4 = CACLIShellFolder::_Init((CACLIShellFolder *)((char *)this - 24));
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      Pidl_Set((volatile __int64 *)(*((_QWORD *)this + 74) + 72LL), a2);
      v4 = 0;
      SetDefaultShellPath(*((_QWORD *)this + 74));
    }
    Pidl_Set((volatile __int64 *)this + 7, a2);
  }
  return (unsigned int)v4;
}
