/*
 * XREFs of ?CreateTilesForNewApps@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@AEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1805B0210
 * Callers:
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2B88 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C5120 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180144808 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CensorAppID @ 0x180505374 (CensorAppID.c)
 *     ??$EnumerateTilesInView@V_lambda_03881afd4e430ab8d5676927e6f4e81a_@@@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@V_lambda_03881afd4e430ab8d5676927e6f4e81a_@@@Z @ 0x1805AADAC (--$EnumerateTilesInView@V_lambda_03881afd4e430ab8d5676927e6f4e81a_@@@TileDataLayerAppResolverRec.c)
 *     ??$TAR_DesktopTileCreated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z @ 0x1805AC598 (--$TAR_DesktopTileCreated@PEBGAEAU_GUID@@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_GUID@@@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1805ACFE8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo@@@Z @ 0x1805AF5F8 (-AddTileToDefaultViews@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAUIShortcutInfo.c)
 *     ?CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEAUITileInfo@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805AFFDC (-CreateDesktopAppTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUIShortcutInfo@@U_GUID@@PEAPEA.c)
 *     ?SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z @ 0x1805B483C (-SetRecentTimeIfMaterialChange@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@_N@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::CreateTilesForNewApps(
        TileDataLayerAppResolverReconciler *this,
        struct IAppResolverDataLayer *a2,
        struct IAppResolverDataLayerManager *a3,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a4)
{
  struct CSimpleCaseInsensitiveOrdinalStringArray *v5; // r15
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  struct IShortcutInfo *v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rbx
  int v13; // r14d
  int v14; // eax
  int v15; // eax
  struct ITileInfo *v16; // rdi
  int v17; // eax
  __int64 *v18; // r15
  __int64 v19; // r14
  __int64 v20; // rbx
  int v21; // eax
  const WCHAR *v22; // rax
  int v23; // eax
  struct IShortcutInfo *v24; // rbx
  const WCHAR *v25; // rax
  LPWSTR v26; // rsi
  const WCHAR *v27; // rax
  const char *v28; // rax
  __int64 v29; // rdi
  __int128 v31; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v32; // [rsp+50h] [rbp-B0h]
  struct _GUID v33; // [rsp+60h] [rbp-A0h] BYREF
  struct CSimpleCaseInsensitiveOrdinalStringArray *v34; // [rsp+70h] [rbp-90h]
  struct IShortcutInfo *v35; // [rsp+78h] [rbp-88h]
  BOOL v36[2]; // [rsp+80h] [rbp-80h]
  struct CSimpleCaseInsensitiveOrdinalStringArray *v37; // [rsp+88h] [rbp-78h]
  _BYTE v38[80]; // [rsp+90h] [rbp-70h] BYREF
  char v39; // [rsp+E0h] [rbp-20h] BYREF
  struct IShortcutInfo *v40; // [rsp+E8h] [rbp-18h] BYREF
  struct ITileInfo *v41; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v42; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v43[2]; // [rsp+100h] [rbp+0h] BYREF
  struct _GUID v44; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v42 = 0LL;
  v37 = a4;
  v5 = a4;
  *(_QWORD *)v36 = a3;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v42);
  v7 = (*(__int64 (__fastcall **)(struct IAppResolverDataLayer *, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         1LL,
         &v42);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v40 = 0LL;
    v9 = v42;
    Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)&v40);
    if ( (*(int (__fastcall **)(__int64, struct IShortcutInfo **))(*(_QWORD *)v9 + 24LL))(v9, &v40) >= 0 )
    {
      do
      {
        if ( !(*(unsigned __int8 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v40 + 112LL))(v40) )
        {
          v43[0] = 0LL;
          v10 = v40;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v43);
          v11 = *((_QWORD *)this + 4);
          v12 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v10 + 32LL))(v10);
          v13 = (*(__int64 (__fastcall **)(char *, __int64, __int64 *))(v11 + 24))((char *)this + 32, v12, v43);
          if ( v13 == -2147023728 )
          {
            v39 = 0;
            *(_QWORD *)&v31 = 0x4D61FC2C6C0806B3LL;
            *((_QWORD *)&v31 + 1) = 0x73886A2EAB8FCACLL;
            *(_QWORD *)&v33.Data1 = this;
            *(_QWORD *)v33.Data4 = &v39;
            v34 = v5;
            v35 = v40;
            if ( v40 )
              (*(void (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v40 + 8LL))(v40);
            v14 = TileDataLayerAppResolverReconciler::EnumerateTilesInView<_lambda_03881afd4e430ab8d5676927e6f4e81a_>(
                    (__int64)this,
                    &v31,
                    (__int64)&v33);
            v13 = v14;
            if ( v14 >= 0 )
            {
              if ( !v39 )
              {
                v41 = 0LL;
                *(_QWORD *)&v32.Data1 = 0x42DC1540AF152279LL;
                *(_QWORD *)v32.Data4 = 0x71B4349EA679BA0LL;
                v33 = v32;
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v41);
                v15 = TileDataLayerAppResolverReconciler::CreateDesktopAppTile(
                        this,
                        v40,
                        &v33,
                        &v41,
                        *(struct IAppResolverDataLayerManager **)v36);
                v13 = v15;
                if ( v15 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    1444LL,
                    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                    (const char *)(unsigned int)v15);
                if ( v13 >= 0 )
                {
                  v16 = v41;
                  if ( v41 )
                  {
                    v17 = (*(__int64 (__fastcall **)(struct ITileInfo *, struct _GUID *))(*(_QWORD *)v41 + 32LL))(
                            v41,
                            &v44);
                    if ( v17 >= 0 )
                    {
                      v18 = (__int64 *)*((_QWORD *)this + 11);
                      v33 = v44;
                      v19 = *v18;
                      v20 = (*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v40 + 32LL))(v40);
                      v21 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct _GUID *))(v19 + 32))(v18, v20, &v33);
                      if ( v21 < 0 )
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          1450LL,
                          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                          (const char *)(unsigned int)v21);
                      TileDataLayerAppResolverReconciler::SetRecentTimeIfMaterialChange(this, v16, 1);
                      v22 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v40 + 32LL))(v40);
                      *(_QWORD *)&v33.Data1 = CensorAppID(v22);
                      AppResolverTelemetry::TAR_DesktopTileCreated<unsigned short const *,_GUID &>(
                        (LPCWSTR *)&v33,
                        (__int128 *)&v44);
                      v5 = v37;
                    }
                    else
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        1448LL,
                        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                        (const char *)(unsigned int)v17);
                    }
                    TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v38);
                    v23 = TileDataLayerAppResolverReconciler::AddTileToDefaultViews(this, v16, v40);
                    v13 = v23;
                    if ( v23 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        1459LL,
                        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                        (const char *)(unsigned int)v23);
                    TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v38);
                  }
                }
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v41);
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1439LL,
                (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                (const char *)(unsigned int)v14);
            }
          }
          v24 = v40;
          v25 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v40 + 48LL))(v40);
          v26 = CensorAppID(v25);
          v27 = (const WCHAR *)(*(__int64 (__fastcall **)(struct IShortcutInfo *))(*(_QWORD *)v24 + 32LL))(v24);
          v28 = (const char *)CensorAppID(v27);
          wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x5B7,
            (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v13,
            (__int64)"App ID: %ws, Display name: %ws",
            v28,
            v26);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v43);
        }
        v29 = v42;
        Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)&v40);
      }
      while ( (*(int (__fastcall **)(__int64, struct IShortcutInfo **))(*(_QWORD *)v29 + 24LL))(v29, &v40) >= 0 );
    }
    v8 = 0;
    Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((void **)&v40);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x561,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v42);
  return v8;
}
