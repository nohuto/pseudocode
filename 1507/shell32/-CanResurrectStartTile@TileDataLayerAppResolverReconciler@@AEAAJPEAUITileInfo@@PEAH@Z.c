/*
 * XREFs of ?CanResurrectStartTile@TileDataLayerAppResolverReconciler@@AEAAJPEAUITileInfo@@PEAH@Z @ 0x1805AFF10
 * Callers:
 *     sub_1805AEBD4 @ 0x1805AEBD4 (sub_1805AEBD4.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::CanResurrectStartTile(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2,
        int *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // rdi
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-48h] BYREF
  BOOL v11[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 1;
  v5 = (*(__int64 (__fastcall **)(struct ITileInfo *, BOOL *))(*(_QWORD *)a2 + 32LL))(a2, v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1310LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v9 = *((_QWORD *)this + 26);
  *(_OWORD *)SecuritySet = *(_OWORD *)v11;
  v5 = (*(__int64 (__fastcall **)(__int64, BOOL *, int *))(*(_QWORD *)v9 + 40LL))(v9, SecuritySet, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 1311LL;
    goto LABEL_3;
  }
  return 0LL;
}
