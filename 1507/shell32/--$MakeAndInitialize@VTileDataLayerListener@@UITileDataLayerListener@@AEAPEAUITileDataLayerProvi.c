/*
 * XREFs of ??$MakeAndInitialize@VTileDataLayerListener@@UITileDataLayerListener@@AEAPEAUITileDataLayerProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerListener@@AEAPEAUITileDataLayerProvider@@@Z @ 0x180153D48
 * Callers:
 *     ?TileDataLayerListener_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAPEAUITileDataLayerListener@@@Z @ 0x180153DE4 (-TileDataLayerListener_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAPEAUITileDataLayerListe.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TileDataLayerListener@@QEAA@XZ @ 0x1801532AC (--0TileDataLayerListener@@QEAA@XZ.c)
 *     ??4?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z @ 0x180155620 (--4-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TileDataLayerListener,ITileDataLayerListener,ITileDataLayerProvider * &>(
        _QWORD *a1,
        _QWORD *a2)
{
  TileDataLayerListener *v4; // rax
  TileDataLayerListener *v5; // rdi
  unsigned int v6; // esi

  *a1 = 0LL;
  v4 = (TileDataLayerListener *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = TileDataLayerListener::TileDataLayerListener(v4);
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::operator=((char *)v5 + 80, *a2);
    v6 = (**(__int64 (__fastcall ***)(TileDataLayerListener *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_4089fae4_2b61_4749_a9ae_ae21f105bb81,
           a1);
    (*(void (__fastcall **)(TileDataLayerListener *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
