/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_7628497e128b4af69ccc4f4d8339fb86_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_7628497e128b4af69ccc4f4d8339fb86_@@@Z @ 0x1805A9A98
 * Callers:
 *     ??$EnumerateTilesInView@V_lambda_03881afd4e430ab8d5676927e6f4e81a_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_03881afd4e430ab8d5676927e6f4e81a_@@@Z @ 0x1805AADAC (--$EnumerateTilesInView@V_lambda_03881afd4e430ab8d5676927e6f4e81a_@@@TileDataLayerAppResolverRec.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_7628497e128b4af69ccc4f4d8339fb86_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_7628497e128b4af69ccc4f4d8339fb86_@@@Z @ 0x1805A99D4 (--$EnumerateAllTiles@V_lambda_7628497e128b4af69ccc4f4d8339fb86_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 *     sub_1805ACF18 @ 0x1805ACF18 (sub_1805ACF18.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_7628497e128b4af69ccc4f4d8339fb86_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _BYTE v8[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    sub_1805ACF18(v8, a2);
    v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_7628497e128b4af69ccc4f4d8339fb86_>(v9, (__int64)v8);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 39LL;
  }
  else
  {
    v6 = 38LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\inc\\onecoredatahelpers.h",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)(a2 + 24));
  return v5;
}
