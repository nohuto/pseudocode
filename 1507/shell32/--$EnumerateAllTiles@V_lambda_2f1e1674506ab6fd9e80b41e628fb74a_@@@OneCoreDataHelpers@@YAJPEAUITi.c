/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x18004C72C
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800BAC80 (--$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelper_ea_1800BAC80.c)
 * Callees:
 *     sub_18004C7E4 @ 0x18004C7E4 (sub_18004C7E4.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_2f1e1674506ab6fd9e80b41e628fb74a_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0LL;
  for ( *(_QWORD *)SecuritySet = 0LL; ; v2 = *(_QWORD *)SecuritySet )
  {
    if ( v2 )
    {
      *(_QWORD *)SecuritySet = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
    if ( (*(unsigned int (__fastcall **)(__int64, BOOL *))(*(_QWORD *)a1 + 24LL))(a1, SecuritySet) )
    {
LABEL_8:
      v6 = 0;
      goto LABEL_9;
    }
    v5 = sub_18004C7E4(a2, *(_QWORD *)SecuritySet);
    v6 = v5;
    if ( v5 < 0 )
      break;
    if ( v5 == 1 )
      goto LABEL_8;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x18,
    (unsigned int)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v5,
    SecuritySet[0]);
LABEL_9:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(SecuritySet);
  return v6;
}
