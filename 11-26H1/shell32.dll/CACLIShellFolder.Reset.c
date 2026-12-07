/*
 * XREFs of ?Reset@CACLIShellFolder@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@CACLIShellFolder@@AEAAJXZ
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CACLIShellFolder::Reset(CACLIShellFolder *this)
{
  unsigned int v2; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v4; // [rsp+20h] [rbp-38h] BYREF

  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 158) = 0;
  *((_DWORD *)this + 161) = 0;
  v2 = CACLIShellFolder::_Init(this);
  memset(&v4, 0, sizeof(v4));
  SHGetSetSettings(&v4, 1u, 0);
  *((_DWORD *)this + 160) = (*(_BYTE *)&v4 & 1) != 0;
  CACLIShellFolder::_SetLocation(this, 0LL);
  return v2;
}
