/*
 * XREFs of ??$MakeAndInitialize@VRealTileDataLayerFactory@SharedStartModel@@UITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerFactory@@@Z @ 0x1805C08C4
 * Callers:
 *     ?GetTileDataLayerFactory@SharedStartModel@@YAJW4_StockTileDataLayerFactoryType@@PEAPEAUITileDataLayerFactory@@@Z @ 0x1805C0B2C (-GetTileDataLayerFactory@SharedStartModel@@YAJW4_StockTileDataLayerFactoryType@@PEAPEAUITileData.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RealTileDataLayerFactory@SharedStartModel@@QEAA@XZ @ 0x1805C0950 (--0RealTileDataLayerFactory@SharedStartModel@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SharedStartModel::RealTileDataLayerFactory,ITileDataLayerFactory>(
        _QWORD *a1)
{
  SharedStartModel::RealTileDataLayerFactory *v2; // rax
  __int64 v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (SharedStartModel::RealTileDataLayerFactory *)operator new(
                                                       (DirectUI *)0x50,
                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SharedStartModel::RealTileDataLayerFactory::RealTileDataLayerFactory(v2);
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v3)(v3, &GUID_24602979_d3bb_496e_a50e_72ef9c5f9340, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
