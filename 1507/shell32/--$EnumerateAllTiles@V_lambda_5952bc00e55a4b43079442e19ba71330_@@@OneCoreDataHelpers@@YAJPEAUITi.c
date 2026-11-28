/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_5952bc00e55a4b43079442e19ba71330_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_5952bc00e55a4b43079442e19ba71330_@@@Z @ 0x1805A983C
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_5952bc00e55a4b43079442e19ba71330_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_5952bc00e55a4b43079442e19ba71330_@@@Z @ 0x1805A9910 (--$EnumerateAllTiles@V_lambda_5952bc00e55a4b43079442e19ba71330_@@@OneCoreDataHelper_ea_1805A9910.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_1805AEE94 @ 0x1805AEE94 (sub_1805AEE94.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_5952bc00e55a4b43079442e19ba71330_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0LL;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v7) )
    {
LABEL_5:
      v5 = 0;
      goto LABEL_6;
    }
    v4 = sub_1805AEE94(*(struct _GUID **)(a2 + 8));
    v5 = v4;
    if ( v4 < 0 )
      break;
    if ( v4 == 1 )
      goto LABEL_5;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x94,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v4);
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x18,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)v5);
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  return v5;
}
