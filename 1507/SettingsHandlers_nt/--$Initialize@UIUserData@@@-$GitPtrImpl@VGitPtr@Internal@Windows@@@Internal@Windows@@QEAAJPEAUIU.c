/*
 * XREFs of ??$Initialize@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIUserData@@@Z @ 0x1801B8A30
 * Callers:
 *     ??0CChangeUserType@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801BB380 (--0CChangeUserType@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z.c)
 *     ??0CRemoveUser@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801BB960 (--0CRemoveUser@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z.c)
 * Callees:
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ @ 0x18002445C (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ.c)
 *     ??$Register@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIUserData@@@Z @ 0x1801BA184 (--$Register@UIUserData@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJPEAUIUse.c)
 */

__int64 __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IUserData>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(a1);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      return Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<IUserData>(a1, a2);
  }
  return result;
}
