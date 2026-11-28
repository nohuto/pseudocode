/*
 * XREFs of ?GetTilesNeedingLayoutRestore@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1805B0B08
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2B88 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$EnumerateTilesInView@V_lambda_c1f00ffba97d6b77f8ab85b99e65ae40_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_c1f00ffba97d6b77f8ab85b99e65ae40_@@@Z @ 0x1805AB31C (--$EnumerateTilesInView@V_lambda_c1f00ffba97d6b77f8ab85b99e65ae40_@@@TileDataLayerAppResolverRec.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x1805D9B08 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::GetTilesNeedingLayoutRestore(
        TileDataLayerAppResolverReconciler *this,
        struct IAppResolverDataLayer *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  void *v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdi
  __int128 v14; // [rsp+20h] [rbp-50h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  void *v16; // [rsp+40h] [rbp-30h]
  void *v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( LauncherPolicy::IsLauncherCustomizationDisabled(this) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
    v6 = (*(__int64 (__fastcall **)(struct IAppResolverDataLayer *, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(
           a2,
           1LL,
           &v18);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x52A,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
      return v7;
    }
    v17 = 0LL;
    while ( 1 )
    {
      v13 = v18;
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v17);
      if ( (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v13 + 24LL))(v13, &v17) < 0 )
        break;
      if ( !(*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v17 + 112LL))(v17) )
      {
        v19 = 0LL;
        v9 = v17;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
        v10 = *((_QWORD *)this + 4);
        v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v9 + 32LL))(v9);
        if ( (*(unsigned int (__fastcall **)(char *, __int64, __int64 *))(v10 + 24))((char *)this + 32, v11, &v19) == -2147023728 )
        {
          *(_QWORD *)&v14 = 0x4D61FC2C6C0806B3LL;
          *((_QWORD *)&v14 + 1) = 0x73886A2EAB8FCACLL;
          *(_QWORD *)&v15 = this;
          *((_QWORD *)&v15 + 1) = a3;
          v16 = v17;
          if ( v17 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 8LL))(v17);
          v12 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_c1f00ffba97d6b77f8ab85b99e65ae40_>(
                  (__int64)this,
                  &v14,
                  &v15);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1366LL,
              (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
              (const char *)(unsigned int)v12);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v19);
      }
    }
    Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v17);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v18);
  }
  return 0LL;
}
