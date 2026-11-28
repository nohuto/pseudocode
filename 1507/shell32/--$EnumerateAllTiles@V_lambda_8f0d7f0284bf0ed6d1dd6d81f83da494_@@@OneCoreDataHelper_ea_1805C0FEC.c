/*
 * XREFs of ??$EnumerateAllTiles@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@Z @ 0x1805C0FEC
 * Callers:
 *     ?CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@@Z @ 0x1805C14C4 (-CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV-$ComPtr@UIIte.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$EnumerateAllTiles@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@Z @ 0x1805C0F48 (--$EnumerateAllTiles@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@OneCoreDataHelpers@@YAJPEAUITi.c)
 */

__int64 __fastcall OneCoreDataHelpers::EnumerateAllTiles<_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_>(
        __int64 a1,
        __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v11);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)v8 = *(_QWORD *)a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
    v9 = *(_OWORD *)(a2 + 8);
    v4 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_>(v11, (__int64 *)v8);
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
    (__int64)"Shell\\inc\\OneCoreDataHelpers.h",
    (const char *)(unsigned int)v4);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)a2);
  return v5;
}
