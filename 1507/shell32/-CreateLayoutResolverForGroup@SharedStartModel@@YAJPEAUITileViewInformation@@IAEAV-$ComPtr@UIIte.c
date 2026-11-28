/*
 * XREFs of ?CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@@Z @ 0x1805C14C4
 * Callers:
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805BDFA0 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 *     ?PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BF1F4 (-PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AE.c)
 *     ?ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z @ 0x1805BF4C0 (-ResurrectStartTile@ViewPinUnpinController@@UEAAJU_GUID@@@Z.c)
 *     sub_1805C1208 @ 0x1805C1208 (sub_1805C1208.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$EnumerateAllTiles@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@OneCoreDataHelpers@@YAJPEAUITileViewInformation@@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@Z @ 0x1805C0FEC (--$EnumerateAllTiles@V_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_@@@OneCoreDataHelper_ea_1805C0FEC.c)
 *     SharedStartLayout_CreatePortraitLayoutResolver @ 0x1805C227C (SharedStartLayout_CreatePortraitLayoutResolver.c)
 */

__int64 __fastcall SharedStartModel::CreateLayoutResolverForGroup(__int64 a1, unsigned int a2, __int64 *a3)
{
  int PortraitLayoutResolver; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+28h] [rbp-60h] BYREF
  __int128 v14; // [rsp+30h] [rbp-58h]
  __int128 v15; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a3);
  PortraitLayoutResolver = SharedStartLayout_CreatePortraitLayoutResolver(a3);
  v7 = PortraitLayoutResolver;
  if ( PortraitLayoutResolver < 0 )
  {
    v8 = 88LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
      (const char *)(unsigned int)PortraitLayoutResolver);
    return v7;
  }
  (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)*a3 + 240LL))(*a3, a2, 0xFFFFFFFFLL);
  PortraitLayoutResolver = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a1 + 40LL))(a1, &v15);
  v7 = PortraitLayoutResolver;
  if ( PortraitLayoutResolver < 0 )
  {
    v8 = 92LL;
    goto LABEL_3;
  }
  v9 = *a3;
  v12 = 0LL;
  v13 = v9;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  v14 = v15;
  v10 = OneCoreDataHelpers::EnumerateAllTiles<_lambda_8f0d7f0284bf0ed6d1dd6d81f83da494_>(a1, (__int64)&v13);
  v7 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x77,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\sharedmodelcommon.cpp",
      (const char *)(unsigned int)v10);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  return v7;
}
