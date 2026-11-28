/*
 * XREFs of ?LoadTileLayoutSize@GridItemLayoutStore@SharedStartModel@@SAXPEAUITileInfo@@AEBU_GUID@@PEAUtagSIZE@@@Z @ 0x1805C1EAC
 * Callers:
 *     sub_1805C133C @ 0x1805C133C (sub_1805C133C.c)
 * Callees:
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??$GetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEAUtagSIZE@@@Z @ 0x1805C1B28 (--$GetPerViewTypedShellProperty@UtagSIZE@@@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4T.c)
 */

void __fastcall SharedStartModel::GridItemLayoutStore::LoadTileLayoutSize(
        struct ITileInfo *a1,
        const struct _GUID *a2,
        struct tagSIZE *a3)
{
  __int64 v5; // rdx
  _BYTE v6[88]; // [rsp+20h] [rbp-58h] BYREF
  struct tagSIZE v7; // [rsp+90h] [rbp+18h] BYREF

  v7 = 0LL;
  *a3 = (struct tagSIZE)0x200000002LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v6,
    a1);
  if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewTypedShellProperty<tagSIZE>(
              (__int64)v6,
              v5,
              (__int64)a2,
              &v7) >= 0 )
    *a3 = v7;
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v6);
}
