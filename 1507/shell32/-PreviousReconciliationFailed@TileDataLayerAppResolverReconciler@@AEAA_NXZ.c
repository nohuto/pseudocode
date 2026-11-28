/*
 * XREFs of ?PreviousReconciliationFailed@TileDataLayerAppResolverReconciler@@AEAA_NXZ @ 0x180152D38
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1801525A0 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Z @ 0x1800ABAC8 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@AEAV-$ComPtr@UITileViewInformation@@@WRL@Mi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x180152EEC (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall TileDataLayerAppResolverReconciler::PreviousReconciliationFailed(
        TileDataLayerAppResolverReconciler *this)
{
  __int64 v1; // rdi
  char v2; // si
  int v3; // eax
  char v4; // bl
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-91h] BYREF
  int v7; // [rsp+30h] [rbp-81h]
  int v8; // [rsp+34h] [rbp-7Dh]
  char v9[8]; // [rsp+38h] [rbp-79h] BYREF
  __int64 v10; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v11[176]; // [rsp+48h] [rbp-69h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v1 = *((_QWORD *)this + 15);
  v2 = 0;
  SecuritySet[2] = -1357569415;
  SecuritySet[3] = 1121719616;
  v7 = -362308704;
  v8 = 119227209;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v3 = (*(__int64 (__fastcall **)(__int64, BOOL *, __int64 *))(*(_QWORD *)v1 + 64LL))(v1, &SecuritySet[2], &v10);
  if ( v3 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v11,
      &v10);
    v4 = 1;
    v9[0] = 1;
    if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v11, 2LL, v9) < 0 || v9[0] )
      v4 = 0;
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v11);
    v2 = v4;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C4,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v3,
      SecuritySet[2]);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return v2;
}
