/*
 * XREFs of ?HackInMissingApps@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1805B0D00
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1801525A0 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 *     ?ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@@Z @ 0x1805B2B88 (-ReconcileAppResolver@TileDataLayerAppResolverReconciler@@AEAAJPEAUIAppResolverDataLayer@@PEAUIA.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z @ 0x180006320 (-AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z @ 0x1800079A8 (-SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180007A6C (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1800ABAC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z @ 0x1805ACFE8 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileInfo@@@WRL@Microsoft@@@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@Z @ 0x1805DF630 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEBG@.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::HackInMissingApps(TileDataLayerAppResolverReconciler *this)
{
  __int64 v1; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // r15d
  const unsigned __int16 **v6; // rsi
  int ApplicationInformation; // eax
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdi
  int v12; // eax
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  __int128 v17; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-B8h]
  struct ITileInfo *v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v21[80]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v22[176]; // [rsp+B8h] [rbp-50h] BYREF
  int v23[8]; // [rsp+168h] [rbp+60h] BYREF
  const WCHAR *v24; // [rsp+188h] [rbp+80h]
  const wchar_t *v25; // [rsp+190h] [rbp+88h]
  _QWORD v26[6]; // [rsp+198h] [rbp+90h] BYREF
  __int128 v27; // [rsp+1C8h] [rbp+C0h]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v1 = *((_QWORD *)this + 15);
  v20 = 0LL;
  v24 = L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel";
  v27 = 0LL;
  v25 = L"microsoft.windows.immersivecontrolpanel";
  *((_QWORD *)&v17 + 1) = 0x42A1E36DF44B2A5BLL;
  v26[0] = L"@{windows.immersivecontrolpanel_6.2.0.0_neutral_neutral_cw5n1h2txyewy?ms-resource://windows.immersivecontrolp"
            "anel/resources/TileDisplayName}";
  v26[1] = L"transparent";
  v26[2] = L"light";
  v26[3] = L"@{windows.immersivecontrolpanel_6.2.0.0_neutral_neutral_cw5n1h2txyewy?ms-resource://windows.immersivecontrolp"
            "anel/Files/images/logo.png}";
  v26[4] = L"@{windows.immersivecontrolpanel_6.2.0.0_neutral_neutral_cw5n1h2txyewy?ms-resource://windows.immersivecontrolp"
            "anel/Files/images/tinytile.png}";
  v18 = 0xCC1D45FD7315499FuLL;
  v26[5] = L"@{windows.immersivecontrolpanel_6.2.0.0_neutral_neutral_cw5n1h2txyewy?ms-resource://windows.immersivecontrolp"
            "anel/Files/images/tilesmall.png}";
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  v3 = (*(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v1 + 64LL))(v1, (char *)&v17 + 8, &v20);
  v4 = v3;
  if ( v3 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v22,
      &v20);
    v5 = 0;
    v6 = (const unsigned __int16 **)v26;
    while ( 1 )
    {
      *((_QWORD *)&v17 + 1) = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17 + 1);
      ApplicationInformation = VE_CreateApplicationInformation(*(v6 - 2), (char *)&v17 + 8);
      v4 = ApplicationInformation;
      if ( ApplicationInformation < 0 )
        break;
      v19 = 0LL;
      v8 = *((_QWORD *)this + 15);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
      if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *, struct ITileInfo **))(*(_QWORD *)v8 + 56LL))(
             v8,
             *((_QWORD *)&v17 + 1),
             &pvParam,
             &v19) >= 0
        && v19 )
      {
        if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::AddTile(
                    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v22,
                    v19) >= 0 )
        {
          v9 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                 (TileDataLayerItemWrappers::TDLViewInfoHelper *)v22,
                 *((struct ITileManager **)this + 16),
                 *((struct IVisualElementEnumerator **)this + 15));
          v4 = v9;
          if ( v9 < 0 )
          {
            v10 = 891LL;
            goto LABEL_44;
          }
        }
      }
      else
      {
        v11 = *((_QWORD *)this + 16);
        v23[0] = 1187308909;
        v23[1] = 1331318619;
        v23[2] = 616149689;
        v23[3] = -19537959;
        v23[4] = -196400549;
        v23[5] = 1117905773;
        v23[6] = 1930774943;
        v23[7] = -870496771;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int *, int, _DWORD, struct ITileInfo **))(*(_QWORD *)v11 + 32LL))(
               v11,
               *((_QWORD *)&v17 + 1),
               *(v6 - 1),
               15LL,
               v23,
               2,
               0,
               &v19);
        v4 = v9;
        if ( v9 < 0 )
        {
          v10 = 903LL;
LABEL_44:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v10,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v9);
          goto LABEL_45;
        }
        TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v21);
        v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0xF00BBu,
                *v6);
        v4 = v12;
        if ( v12 < 0 )
        {
          v15 = 905LL;
LABEL_42:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v15,
            (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
            (const char *)(unsigned int)v12);
          TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v21);
LABEL_45:
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
          goto LABEL_47;
        }
        v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0xF003Au,
                v6[1]);
        v4 = v12;
        if ( v12 < 0 )
        {
          v15 = 906LL;
          goto LABEL_42;
        }
        v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0xF0056u,
                v6[2]);
        v4 = v12;
        if ( v12 < 0 )
        {
          v15 = 907LL;
          goto LABEL_42;
        }
        v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0x40F0001u,
                v6[3]);
        v4 = v12;
        if ( v12 < 0 )
        {
          v15 = 908LL;
          goto LABEL_42;
        }
        v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0x10F0001u,
                v6[4]);
        v4 = v12;
        if ( v12 < 0 )
        {
          v15 = 909LL;
          goto LABEL_42;
        }
        v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0x20F0001u,
                v6[5]);
        v4 = v12;
        if ( v12 < 0 )
        {
          v15 = 910LL;
          goto LABEL_42;
        }
        v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                0x20F0057u,
                L"true");
        v4 = v12;
        if ( v12 < 0 )
        {
          v15 = 911LL;
          goto LABEL_42;
        }
        v13 = v6[6];
        if ( v13 )
        {
          v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                  0x30F0001u,
                  v13);
          v4 = v12;
          if ( v12 < 0 )
          {
            v15 = 914LL;
            goto LABEL_42;
          }
          v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                  0x30F0057u,
                  L"true");
          v4 = v12;
          if ( v12 < 0 )
          {
            v15 = 915LL;
            goto LABEL_42;
          }
        }
        v14 = v6[7];
        if ( v14 )
        {
          v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                  0x80F0001u,
                  v14);
          v4 = v12;
          if ( v12 < 0 )
          {
            v15 = 919LL;
            goto LABEL_42;
          }
          v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
                  (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                  0x80F0057u,
                  L"true");
          v4 = v12;
          if ( v12 < 0 )
          {
            v15 = 920LL;
            goto LABEL_42;
          }
        }
        v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v21, 2LL, *(v6 - 2));
        v4 = v12;
        if ( v12 < 0 )
        {
          v15 = 922LL;
          goto LABEL_42;
        }
        v12 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
                (TileDataLayerItemWrappers::TDLTileInfoHelper *)v21,
                *((struct ITileManager **)this + 16),
                *((struct IVisualElementEnumerator **)this + 15));
        v4 = v12;
        if ( v12 < 0 )
        {
          v15 = 923LL;
          goto LABEL_42;
        }
        TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v21);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17 + 1);
      ++v5;
      v6 += 10;
      if ( v5 )
      {
        v4 = 0;
        goto LABEL_48;
      }
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x374,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)ApplicationInformation);
LABEL_47:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17 + 1);
LABEL_48:
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v22);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x36F,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v20);
  return v4;
}
