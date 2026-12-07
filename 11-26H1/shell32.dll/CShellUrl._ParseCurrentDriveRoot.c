/*
 * XREFs of ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CShellUrl::_ParseCurrentDriveRoot(CShellUrl *this, const unsigned __int16 *a2)
{
  int CanContinue; // ebx
  __int64 v5; // r9
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-448h] BYREF
  int v8; // [rsp+48h] [rbp-440h] BYREF
  WCHAR pszPathIn[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+260h] [rbp-228h] BYREF

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    CanContinue = SHGetCurrentDirectory(pszPathIn);
    if ( CanContinue >= 0 )
    {
      PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, a2);
      ppidl = 0LL;
      if ( SHGetSpecialFolderLocation(0LL, 17, &ppidl) >= 0 )
      {
        v8 = 0;
        CanContinue = CShellUrl::_ParseRelativePidl(
                        this,
                        pszPathOut,
                        (ITEMIDLIST *)&v8,
                        v5,
                        (const struct _ITEMIDLIST_ABSOLUTE *)ppidl,
                        0,
                        1);
        ILFree(ppidl);
      }
    }
  }
  return (unsigned int)CanContinue;
}
