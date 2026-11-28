/*
 * XREFs of ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@@Z @ 0x18004BC2C
 * Callers:
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z @ 0x18004BB40 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180007A6C (-Commit@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180007BBC (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z @ 0x18004D254 (-SetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@_N@Z.c)
 *     ?HasJumpList@JumpListProvider@@UEAAJPEBGPEA_N1@Z @ 0x18004E1C0 (-HasJumpList@JumpListProvider@@UEAAJPEBGPEA_N1@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::UpdateJumpList(
        TileDataLayerAppResolverReconciler *this,
        const unsigned __int16 *a2,
        struct ITileInfo *a3)
{
  JumpListProvider *v5; // rbx
  __int64 (__fastcall *v6)(JumpListProvider *__hidden, const unsigned __int16 *, bool *, bool *); // r14
  int HasJumpList; // eax
  unsigned int v8; // ebx
  char v9; // al
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  bool v14[16]; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v15[80]; // [rsp+30h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v15,
    a3);
  v14[0] = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v15, 0, v14);
  if ( v14[0] )
  {
    v14[2] = 0;
    v14[3] = 0;
    TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v15, 5u, &v14[2]);
    TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v15, 4u, &v14[3]);
    v5 = (JumpListProvider *)*((_QWORD *)this + 24);
    v14[1] = 0;
    v14[0] = 0;
    v6 = *(__int64 (__fastcall **)(JumpListProvider *__hidden, const unsigned __int16 *, bool *, bool *))(*(_QWORD *)v5 + 24LL);
    if ( v6 == JumpListProvider::HasJumpList )
      HasJumpList = JumpListProvider::HasJumpList(v5, a2, &v14[1], v14);
    else
      HasJumpList = v6(v5, a2, &v14[1], v14);
    v8 = HasJumpList;
    if ( HasJumpList < 0 )
    {
      v12 = (unsigned int)HasJumpList;
      v13 = 2002LL;
LABEL_21:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v13,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)v12,
        *(int *)v14);
      goto LABEL_9;
    }
    v9 = 0;
    if ( v14[2] != v14[1] )
    {
      v11 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v15, 5LL);
      v8 = v11;
      if ( v11 < 0 )
      {
        v13 = 2008LL;
        goto LABEL_20;
      }
      v9 = 1;
    }
    if ( v14[3] != v14[0] )
    {
      v11 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetShellProperty(v15, 4LL);
      v8 = v11;
      if ( v11 < 0 )
      {
        v13 = 2014LL;
        goto LABEL_20;
      }
      v9 = 1;
    }
    if ( v9 )
    {
      v11 = TileDataLayerItemWrappers::TDLTileInfoHelper::Commit(
              (TileDataLayerItemWrappers::TDLTileInfoHelper *)v15,
              *((struct ITileManager **)this + 16),
              *((struct IVisualElementEnumerator **)this + 15));
      v8 = v11;
      if ( v11 < 0 )
      {
        v13 = 2020LL;
LABEL_20:
        v12 = (unsigned int)v11;
        goto LABEL_21;
      }
    }
  }
  v8 = 0;
LABEL_9:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v15);
  return v8;
}
