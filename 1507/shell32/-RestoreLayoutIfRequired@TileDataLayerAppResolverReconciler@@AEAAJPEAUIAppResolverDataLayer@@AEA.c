/*
 * XREFs of ?RestoreLayoutIfRequired@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1805B3EC4
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2B88 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180152E50 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateTilesInView@V_lambda_0c95ec0edb664a2a3c13a3275f0903cd_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_0c95ec0edb664a2a3c13a3275f0903cd_@@@Z @ 0x1805AAE94 (--$EnumerateTilesInView@V_lambda_0c95ec0edb664a2a3c13a3275f0903cd_@@@TileDataLayerAppResolverRec.c)
 *     ?_ClearPropertyStream@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z @ 0x1805E034C (-_ClearPropertyStream@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RestoreLayoutIfRequired(
        TileDataLayerAppResolverReconciler *this,
        struct IAppResolverDataLayer *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdi
  int i; // eax
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  HRESULT Instance; // eax
  __int64 v19; // r14
  int v20; // eax
  __int64 v21; // rdx
  __int128 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+48h] [rbp-B8h] BYREF
  void *v26; // [rsp+58h] [rbp-A8h]
  void *v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  struct ITileViewInformation *v29; // [rsp+70h] [rbp-90h] BYREF
  BOOL SecuritySet[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v31[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v32[176]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( *((_QWORD *)a3 + 1) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v28);
    v6 = (*(__int64 (__fastcall **)(struct IAppResolverDataLayer *, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           1LL,
           &v28);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4EC,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v6);
LABEL_33:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v28);
      return (unsigned int)v7;
    }
    v27 = 0LL;
    v8 = v28;
    Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v27);
    for ( i = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v8 + 24LL))(v8, &v27);
          i >= 0;
          i = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v11 + 24LL))(v11, &v27) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v27 + 112LL))(v27) )
      {
        v24 = 0LL;
        *(_QWORD *)&v23 = 0x4D61FC2C6C0806B3LL;
        *((_QWORD *)&v23 + 1) = 0x73886A2EAB8FCACLL;
        *(_QWORD *)&v25 = this;
        *((_QWORD *)&v25 + 1) = a3;
        v26 = v27;
        if ( v27 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 8LL))(v27);
        v10 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_0c95ec0edb664a2a3c13a3275f0903cd_>(
                (__int64)this,
                &v23,
                &v25);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1284LL,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v24);
      }
      v11 = v28;
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v27);
    }
    v29 = 0LL;
    v12 = *((_QWORD *)this + 15);
    *(_QWORD *)&v23 = 0x4DC24278C960BB62LL;
    *((_QWORD *)&v23 + 1) = 0xD0C3C46FFF24828FuLL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v29);
    v13 = (*(__int64 (__fastcall **)(__int64, __int128 *, struct ITileViewInformation **))(*(_QWORD *)v12 + 64LL))(
            v12,
            &v23,
            &v29);
    v7 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x50B,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v13);
LABEL_32:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v29);
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v27);
      goto LABEL_33;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v32,
      v29);
    v14 = TileDataLayerItemWrappers::TDLViewInfoHelper::_ClearPropertyStream(
            (TileDataLayerItemWrappers::TDLViewInfoHelper *)v32,
            L"StartModel_GroupPolicyLayoutFileTimestamp");
    v7 = v14;
    if ( v14 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x46D,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v14);
    if ( v7 < 0 )
    {
      v15 = (unsigned int)v7;
      v16 = 1293LL;
LABEL_22:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v16,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)v15);
LABEL_31:
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v32);
      goto LABEL_32;
    }
    v17 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
            (TileDataLayerItemWrappers::TDLViewInfoHelper *)v32,
            *((struct ITileManager **)this + 16),
            *((struct IVisualElementEnumerator **)this + 15));
    v7 = v17;
    if ( v17 < 0 )
    {
      v15 = (unsigned int)v17;
      v16 = 1294LL;
      goto LABEL_22;
    }
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &GUID_07bfd22e_ac24_40a5_a056_6e72098ac6a0,
                 0LL,
                 1u,
                 &GUID_439f99fe_a610_4d86_97cd_376f27c1c1c2,
                 (LPVOID *)SecuritySet);
    v7 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x511,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)Instance);
LABEL_30:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      goto LABEL_31;
    }
    v31[0] = 0LL;
    v19 = *(_QWORD *)SecuritySet;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v31);
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v19 + 24LL))(
            v19,
            *((_QWORD *)this + 15),
            *((_QWORD *)this + 16),
            v31);
    v7 = v20;
    if ( v20 < 0 )
    {
      v21 = 1299LL;
LABEL_29:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v21,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v31);
      goto LABEL_30;
    }
    v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31[0] + 32LL))(v31[0]);
    v7 = v20;
    if ( v20 < 0 )
    {
      v21 = 1300LL;
      goto LABEL_29;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v31);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v32);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v29);
    Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v27);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v28);
  }
  return 0LL;
}
