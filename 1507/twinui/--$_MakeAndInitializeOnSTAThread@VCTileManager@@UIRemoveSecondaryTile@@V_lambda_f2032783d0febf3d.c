/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCTileManager@@UIRemoveSecondaryTile@@V_lambda_f2032783d0febf3d53654e75ab51e628_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIRemoveSecondaryTile@@AEBV_lambda_f2032783d0febf3d53654e75ab51e628_@@@Z @ 0x1804E4F68
 * Callers:
 *     ?GetRemoveSecondaryTileObject@CTileManagementFactory@@UEAAJPEAPEAUIRemoveSecondaryTile@@@Z @ 0x1804E5450 (-GetRemoveSecondaryTileObject@CTileManagementFactory@@UEAAJPEAPEAUIRemoveSecondaryTile@@@Z.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$QueueTask@V_lambda_a4e59133df694a80c1caef6661a58648_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_a4e59133df694a80c1caef6661a58648_@@@Z @ 0x1804E4EC0 (--$QueueTask@V_lambda_a4e59133df694a80c1caef6661a58648_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CTileManager,IRemoveSecondaryTile,_lambda_f2032783d0febf3d53654e75ab51e628_>(
        int a1,
        unsigned int a2,
        void **a3,
        __int64 a4)
{
  __int64 v7; // rcx
  int v8; // edx
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+60h] [rbp+20h] BYREF
  APTTYPE pAptType; // [rsp+70h] [rbp+30h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+78h] [rbp+38h] BYREF

  v13 = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 32;
  else
    v8 = 64;
  v13 = 0;
  v11 = 0LL;
  v12[1] = &v11;
  v12[0] = a4;
  v12[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask<_lambda_a4e59133df694a80c1caef6661a58648_>(
         v7,
         v8 | 1u,
         a2,
         (__int64)v12);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v11, &GUID_8795f30c_ccfb_4ab9_a2c1_7d30e179df06, a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v9;
}
