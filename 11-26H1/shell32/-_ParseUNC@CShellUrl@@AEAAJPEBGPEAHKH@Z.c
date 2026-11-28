/*
 * XREFs of ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x18046C39C
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18046AA70 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x18009981C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x18046C31C (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseUNC(CShellUrl *this, unsigned __int16 *lpString, ITEMIDLIST *a3)
{
  int CanContinue; // ebx
  __int64 v7; // r9
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-28h] BYREF

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    ppidl = 0LL;
    CanContinue = SHGetSpecialFolderLocation(0LL, 18, &ppidl);
    if ( CanContinue >= 0 )
    {
      CanContinue = CShellUrl::_ParseRelativePidl(
                      this,
                      lpString,
                      a3,
                      v7,
                      (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                      0,
                      0);
      ILFree(ppidl);
    }
  }
  return (unsigned int)CanContinue;
}
