/*
 * XREFs of ?ReconcileProgramTracking@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180152464
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1801525A0 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 * Callees:
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180006220 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180152E50 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x180152EEC (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 *     ?IsTrackingPrograms@ProgramTrackingProvider@@UEAA_NXZ @ 0x1801530E0 (-IsTrackingPrograms@ProgramTrackingProvider@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x1805DF534 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::ReconcileProgramTracking(
        TileDataLayerAppResolverReconciler *this)
{
  bool (__fastcall *v2)(ProgramTrackingProvider *__hidden); // rdi
  bool IsTrackingPrograms; // al
  __int64 v4; // rdi
  char v5; // si
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // r8
  int v10; // eax
  __int64 v11; // rdx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-99h] BYREF
  char v13[8]; // [rsp+30h] [rbp-89h] BYREF
  struct ITileViewInformation *v14; // [rsp+38h] [rbp-81h] BYREF
  _BYTE v15[176]; // [rsp+40h] [rbp-79h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v2 = *(bool (__fastcall **)(ProgramTrackingProvider *__hidden))(**((_QWORD **)this + 25) + 24LL);
  if ( v2 == ProgramTrackingProvider::IsTrackingPrograms )
    IsTrackingPrograms = ProgramTrackingProvider::IsTrackingPrograms(*((ProgramTrackingProvider **)this + 25));
  else
    IsTrackingPrograms = v2(*((ProgramTrackingProvider **)this + 25));
  v14 = 0LL;
  v4 = *((_QWORD *)this + 15);
  v5 = IsTrackingPrograms;
  SecuritySet[0] = -1337673968;
  SecuritySet[1] = 1276178973;
  SecuritySet[2] = -1942487136;
  SecuritySet[3] = 1058881595;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  v6 = (*(__int64 (__fastcall **)(__int64, BOOL *, struct ITileViewInformation **))(*(_QWORD *)v4 + 64LL))(
         v4,
         SecuritySet,
         &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x31C,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_8;
  }
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v15,
    v14);
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v15, 4LL, v13) >= 0 && v13[0] != v5 )
    goto LABEL_6;
  LOBYTE(v8) = v5 == 0;
  v10 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v15, 4LL, v8);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 801LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_7;
  }
  v10 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
          (TileDataLayerItemWrappers::TDLViewInfoHelper *)v15,
          *((struct ITileManager **)this + 16),
          *((struct IVisualElementEnumerator **)this + 15));
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = 802LL;
    goto LABEL_15;
  }
LABEL_6:
  v7 = 0;
LABEL_7:
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v15);
LABEL_8:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  return v7;
}
