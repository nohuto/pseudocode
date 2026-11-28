/*
 * XREFs of ?SetApp@TileDataLayerLookup@@UEAAJPEBGPEAUITileInfo@@@Z @ 0x1805B6A30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerLookup::SetApp(
        TileDataLayerLookup *this,
        const unsigned __int16 *a2,
        struct ITileInfo *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-48h] BYREF
  BOOL v11[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(struct ITileInfo *, BOOL *))(*(_QWORD *)a3 + 32LL))(a3, v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 47LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\tiledatalayerlookup.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v8 = *(_QWORD *)this;
  *(_OWORD *)SecuritySet = *(_OWORD *)v11;
  v5 = (*(__int64 (__fastcall **)(TileDataLayerLookup *, const unsigned __int16 *, BOOL *))(v8 + 32))(
         this,
         a2,
         SecuritySet);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 49LL;
    goto LABEL_5;
  }
  return v6;
}
