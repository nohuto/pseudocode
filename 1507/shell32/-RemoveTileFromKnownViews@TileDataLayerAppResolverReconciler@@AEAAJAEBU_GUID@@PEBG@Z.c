/*
 * XREFs of ?RemoveTileFromKnownViews@TileDataLayerAppResolverReconciler@@AEAAJAEBU_GUID@@PEBG@Z @ 0x1805B3B30
 * Callers:
 *     ?MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z @ 0x1805B12AC (-MoveTileToGraveyard@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1800ABAC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z @ 0x1805DF1B0 (-RemoveTile@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::RemoveTileFromKnownViews(
        TileDataLayerAppResolverReconciler *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  __int64 *v6; // rsi
  __int128 v7; // xmm0
  __int64 v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // eax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[176]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v17[16]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v18; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v17[0] = -1357569415;
  v17[1] = 1121719616;
  v17[2] = -362308704;
  v17[3] = 119227209;
  v6 = (__int64 *)v17;
  v17[4] = -196400549;
  v17[5] = 1117905773;
  v17[6] = 1930774943;
  v17[7] = -870496771;
  v17[8] = -1337673968;
  v17[9] = 1276178973;
  v17[10] = -1942487136;
  v17[11] = 1058881595;
  v17[12] = -1417909467;
  v17[13] = 1277071413;
  v17[14] = -723784288;
  v17[15] = -1211418926;
  do
  {
    v7 = *(_OWORD *)v6;
    v15[0] = 0LL;
    v8 = *((_QWORD *)this + 15);
    *(_OWORD *)SecuritySet = v7;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v15);
    v9 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, SecuritySet, v15);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x6B9,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_11;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v16,
      v15);
    if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::RemoveTile(
                (TileDataLayerItemWrappers::TDLViewInfoHelper *)v16,
                a2) >= 0 )
    {
      v11 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLViewInfoHelper *)v16,
              *((struct ITileManager **)this + 16),
              *((struct IVisualElementEnumerator **)this + 15));
      v10 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x6BD,
          (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
          (const char *)(unsigned int)v11);
        TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v16);
LABEL_11:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v15);
        return v10;
      }
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v16);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v15);
    v6 += 2;
  }
  while ( v6 != &v18 );
  v12 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 11) + 56LL))(
          *((_QWORD *)this + 11),
          a3);
  v10 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x6C1,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v12);
  return v10;
}
