/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_867d40bd9265f1fdc96f7a70b53943d5_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_867d40bd9265f1fdc96f7a70b53943d5_@@@Z @ 0x1805A9E84
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_867d40bd9265f1fdc96f7a70b53943d5_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_867d40bd9265f1fdc96f7a70b53943d5_@@@Z @ 0x1805A9F38 (--$EnumerateAllTiles@V_lambda_867d40bd9265f1fdc96f7a70b53943d5_@@@OneCoreDataHelper_ea_1805A9F38.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_1805AE204 @ 0x1805AE204 (sub_1805AE204.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_867d40bd9265f1fdc96f7a70b53943d5_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v6 = 0LL;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, &v6) )
    {
LABEL_5:
      v4 = 0;
      goto LABEL_6;
    }
    v3 = sub_1805AE204(&v8, v6);
    v4 = v3;
    if ( v3 < 0 )
      break;
    if ( v3 == 1 )
      goto LABEL_5;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x18,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v3);
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
  return v4;
}
