/*
 * XREFs of ?LoadTileLayoutLocation@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUtagPOINT@@@Z @ 0x1805C1E38
 * Callers:
 *     sub_1805C133C @ 0x1805C133C (sub_1805C133C.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??$GetPerViewTypedShellProperty@UCPoint@Geometry@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEAUCPoint@Geometry@@@Z @ 0x1805C1A10 (--$GetPerViewTypedShellProperty@UCPoint@Geometry@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@.c)
 */

void __fastcall SharedStartModel::GridItemLayoutStore::LoadTileLayoutLocation(
        struct ITileInfo *a1,
        const struct _GUID *a2,
        struct tagPOINT *a3)
{
  __int64 v5; // rdx
  _BYTE v6[88]; // [rsp+20h] [rbp-58h] BYREF
  struct tagPOINT v7; // [rsp+90h] [rbp+18h] BYREF

  v7 = 0LL;
  *a3 = (struct tagPOINT)-1LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v6,
    a1);
  if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewTypedShellProperty<Geometry::CPoint>(
              (__int64)v6,
              v5,
              (__int64)a2,
              &v7) >= 0 )
    *a3 = v7;
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v6);
}
