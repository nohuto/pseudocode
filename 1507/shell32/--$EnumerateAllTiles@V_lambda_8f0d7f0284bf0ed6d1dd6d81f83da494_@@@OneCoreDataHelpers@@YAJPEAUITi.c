/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@Z @ 0x1805C0F48
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@Z @ 0x1805C0FEC (--$EnumerateAllTiles@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@OneCoreDataHelper_ea_1805C0FEC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_1805C133C @ 0x1805C133C (sub_1805C133C.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_>(
        __int64 a1,
        __int64 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7[0] = 0LL;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v7);
    if ( (*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(a1, v7) )
    {
LABEL_5:
      v5 = 0;
      goto LABEL_6;
    }
    v4 = sub_1805C133C(a2, v7[0]);
    v5 = v4;
    if ( v4 < 0 )
      break;
    if ( v4 == 1 )
      goto LABEL_5;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x18,
    (__int64)"Shell\\inc\\OneCoreDataHelpers.h",
    (const char *)(unsigned int)v4);
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v7);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  return v5;
}
