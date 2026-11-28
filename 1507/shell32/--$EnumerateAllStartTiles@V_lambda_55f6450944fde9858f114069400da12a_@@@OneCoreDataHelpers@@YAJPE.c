/*
 * XREFs of ??$EnumerateAllStartTiles@V_lambda_55f6450944fde9858f114069400da12a_@@@OneCoreDataHelpers@@YAJPEAUIVisualElementEnumerator@@V_lambda_55f6450944fde9858f114069400da12a_@@@Z @ 0x1805A903C
 * Callers:
 *     ?PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z @ 0x1805B1D04 (-PerformConsistencyCheck@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileViewInformation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateViews@V_lambda_019410cd1b36759ebbf58a6c82fd3858_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_019410cd1b36759ebbf58a6c82fd3858_@@@Z @ 0x1805AB428 (--$EnumerateViews@V_lambda_019410cd1b36759ebbf58a6c82fd3858_@@@OneCoreDataHelpers@@YAJPEAUITileV.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllStartTiles<_lambda_55f6450944fde9858f114069400da12a_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  _QWORD v7[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v8 = 0LL;
  v7[0] = 0x4DC24278C960BB62LL;
  v7[1] = 0xD0C3C46FFF24828FuLL;
  v9 = a2;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *))(*(_QWORD *)a1 + 64LL))(a1, v7, &v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 152LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\inc\\onecoredatahelpers.h",
      (const char *)(unsigned int)v3);
    goto LABEL_6;
  }
  v3 = OneCoreDataHelpers::EnumerateViews<_lambda_019410cd1b36759ebbf58a6c82fd3858_>(v8, &v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 164LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
  return v4;
}
