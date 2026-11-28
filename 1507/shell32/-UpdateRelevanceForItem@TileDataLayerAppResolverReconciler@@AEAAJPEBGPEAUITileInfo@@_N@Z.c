/*
 * XREFs of ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@_N@Z @ 0x180006F68
 * Callers:
 *     sub_1805AD960 @ 0x1805AD960 (sub_1805AD960.c)
 *     sub_1805AEA68 @ 0x1805AEA68 (sub_1805AEA68.c)
 *     sub_1805AF418 @ 0x1805AF418 (sub_1805AF418.c)
 * Callees:
 *     ??$TAR_UpdateRelevanceForItem@AEAPEBGAEAIAEAI@AppResolverTelemetry@@SAXAEAPEBGAEAI1@Z @ 0x18000609C (--$TAR_UpdateRelevanceForItem@AEAPEBGAEAIAEAI@AppResolverTelemetry@@SAXAEAPEBGAEAI1@Z.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z @ 0x180006320 (-AddTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileInfo@@@Z.c)
 *     ?SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z @ 0x1800079A8 (-SetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEBG@Z.c)
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180007A6C (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_FILETIME@@@Z @ 0x180007A94 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileFileTimeProperty@2@U_F.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z @ 0x180007B28 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileUintProperty@2@I@Z.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180007BBC (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ?GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z @ 0x180007D1C (-GetVisualProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJIPEAPEAG@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1800ABAC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1805DE724 (-CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualEle.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::UpdateRelevanceForItem(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        struct ITileInfo *a3,
        char a4)
{
  __int64 v4; // rdi
  int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // edx
  int VisualProperty; // eax
  int v12; // ebx
  unsigned __int64 v13; // rdi
  int v14; // eax
  unsigned int v15; // ebx
  bool v16; // r9
  struct IVisualElementEnumerator *v17; // r8
  struct ITileManager *v18; // rdx
  __int64 v19; // rdi
  int v20; // eax
  __int64 v22; // rdx
  int v23; // eax
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  wchar_t *String[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h]
  LPCWSTR v27; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[4]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int Value; // [rsp+5Ch] [rbp-A4h] BYREF
  int Value_4; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v31; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v33[80]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t Buffer[88]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v4 = *((_QWORD *)this + 19);
  v27 = a2;
  v8 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v4 + 24LL))(
         v4,
         a2,
         &Value);
  v9 = Value;
  if ( v8 < 0 )
    v9 = 0;
  Value = v9;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v33,
    a3);
  Value_4 = 0;
  String[0] = 0LL;
  String[1] = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(String);
  String[1] = (wchar_t *)-1LL;
  v26 = -1LL;
  VisualProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetVisualProperty(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v33,
                     v10,
                     String);
  v12 = VisualProperty;
  if ( VisualProperty < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x12C,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)VisualProperty,
      SecuritySet);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(String);
  }
  else
  {
    Value_4 = _wcstoui64(String[0], 0LL, 10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(String);
    v12 = 0;
  }
  v13 = Value;
  if ( v12 < 0 || Value_4 != Value )
  {
    memset_0(Buffer, 0, 0x80uLL);
    _ui64tow_s(v13, Buffer, 0x40uLL, 10);
    v14 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetVisualProperty(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v33,
            0x64005Du,
            Buffer);
    v15 = v14;
    if ( v14 < 0 )
    {
      v22 = 2038LL;
    }
    else
    {
      AppResolverTelemetry::TAR_UpdateRelevanceForItem<unsigned short const * &,unsigned int &,unsigned int &>(
        &v27,
        (__int64)&Value,
        (__int64)&Value_4);
      SecuritySet = 0;
      v14 = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR, __int64 *, unsigned int *))(**((_QWORD **)this + 19) + 32LL))(
              *((_QWORD *)this + 19),
              v27,
              &v32,
              &v31);
      v15 = v14;
      if ( v14 < 0 )
      {
        v22 = 2046LL;
      }
      else
      {
        v14 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v33, 1LL, v32);
        v15 = v14;
        if ( v14 < 0 )
        {
          v22 = 2047LL;
        }
        else
        {
          v14 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v33, 0LL, v31);
          v15 = v14;
          if ( v14 < 0 )
          {
            v22 = 2048LL;
          }
          else
          {
            v17 = (struct IVisualElementEnumerator *)*((_QWORD *)this + 15);
            v18 = (struct ITileManager *)*((_QWORD *)this + 16);
            if ( a4 )
            {
              v14 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitSilent(
                      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v33,
                      v18,
                      v17,
                      v16);
              v15 = v14;
              if ( v14 >= 0 )
              {
LABEL_13:
                v28[0] = 0;
                TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(v33, 8LL, v28);
                if ( !v28[0] )
                {
                  v19 = *((_QWORD *)this + 15);
                  String[0] = (wchar_t *)0x4C10F21DB044B710LL;
                  String[1] = (wchar_t *)0x3F1D403B8C37FFA0LL;
                  v27 = 0LL;
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v27);
                  v20 = (*(__int64 (__fastcall **)(__int64, wchar_t **, LPCWSTR *))(*(_QWORD *)v19 + 64LL))(
                          v19,
                          String,
                          &v27);
                  v15 = v20;
                  if ( v20 < 0 )
                  {
                    wil::details::in1diag3::Return_HrPreRelease(
                      retaddr,
                      (void *)0x810,
                      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                      (const char *)(unsigned int)v20,
                      0);
LABEL_31:
                    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v27);
                    goto LABEL_18;
                  }
                  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)Buffer);
                  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::AddTile(
                              (TileDataLayerItemWrappers::TDLViewInfoHelper *)Buffer,
                              a3) >= 0 )
                  {
                    v23 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
                            (TileDataLayerItemWrappers::TDLViewInfoHelper *)Buffer,
                            *((struct ITileManager **)this + 16),
                            *((struct IVisualElementEnumerator **)this + 15));
                    v15 = v23;
                    if ( v23 < 0 )
                    {
                      wil::details::in1diag3::Return_HrPreRelease(
                        retaddr,
                        (void *)0x815,
                        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
                        (const char *)(unsigned int)v23,
                        0);
                      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)Buffer);
                      goto LABEL_31;
                    }
                  }
                  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)Buffer);
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v27);
                }
                goto LABEL_17;
              }
              v22 = 2051LL;
            }
            else
            {
              v14 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
                      (TileDataLayerItemWrappers::TDLTileInfoHelper *)v33,
                      v18,
                      v17,
                      v16);
              v15 = v14;
              if ( v14 >= 0 )
                goto LABEL_13;
              v22 = 2055LL;
            }
          }
        }
      }
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v14,
      SecuritySet);
    goto LABEL_18;
  }
LABEL_17:
  v15 = 0;
LABEL_18:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v33);
  return v15;
}
