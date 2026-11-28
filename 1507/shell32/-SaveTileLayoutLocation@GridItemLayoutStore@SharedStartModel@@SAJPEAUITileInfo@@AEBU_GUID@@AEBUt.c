/*
 * XREFs of ?SaveTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAJPEAUITileInfo@@AEBU_GUID@@AEBUtagPOINT@@PEAUITileManager@@PEAUIVisualElementEnumerator@@@Z @ 0x1805C1F20
 * Callers:
 *     ?PinTileToGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BEE5C (-PinTileToGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV-$ComP.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SetPerViewTypedShellProperty@UtagPOINT@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@UtagPOINT@@@Z @ 0x1805C1C40 (--$SetPerViewTypedShellProperty@UtagPOINT@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4.c)
 *     ?CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1805DE724 (-CommitSilent@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualEle.c)
 */

__int64 __fastcall SharedStartModel::GridItemLayoutStore::SaveTileLayoutLocation(
        struct ITileInfo *a1,
        const struct _GUID *a2,
        const struct tagPOINT *a3,
        struct ITileManager *a4,
        struct IVisualElementEnumerator *a5)
{
  __int64 v8; // rdx
  int v9; // eax
  bool v10; // r9
  int v11; // ebx
  _BYTE v13[80]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v13,
    a1);
  v9 = TileDataLayerItemWrappers::TDLTileInfoHelper::SetPerViewTypedShellProperty<tagPOINT>(
         (__int64)v13,
         v8,
         (__int64)a2,
         *a3);
  v11 = v9;
  if ( v9 >= 0 )
  {
    v11 = TileDataLayerItemWrappers::TDLTileInfoHelper::CommitSilent(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v13,
            a4,
            a5,
            v10);
    if ( v11 >= 0 )
      v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x13,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\layoutstore.cpp",
      (const char *)(unsigned int)v9);
  }
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v13);
  return (unsigned int)v11;
}
