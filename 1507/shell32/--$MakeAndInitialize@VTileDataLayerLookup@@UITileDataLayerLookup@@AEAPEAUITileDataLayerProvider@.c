/*
 * XREFs of ??$MakeAndInitialize@VTileDataLayerLookup@@UITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@@AEAU_GUID@@@Z @ 0x1800B8624
 * Callers:
 *     ?TileDataLayerLookup_CreateInstance@@YAJPEAUITileDataLayerProvider@@U_GUID@@PEAPEAUITileDataLayerLookup@@@Z @ 0x1800B85D0 (-TileDataLayerLookup_CreateInstance@@YAJPEAUITileDataLayerProvider@@U_GUID@@PEAPEAUITileDataLaye.c)
 * Callees:
 *     ??0TileDataLayerLookup@@QEAA@XZ @ 0x18004D468 (--0TileDataLayerLookup@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITileDataLayerLookup@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180153EE0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@U_ea_180153EE0.c)
 *     ??4?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z @ 0x180155620 (--4-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileDataLayerProvider@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TileDataLayerLookup,ITileDataLayerLookup,ITileDataLayerProvider * &,_GUID &>(
        _QWORD *a1,
        _QWORD *a2,
        __int128 *a3)
{
  TileDataLayerLookup *v6; // rax
  TileDataLayerLookup *v7; // rdi
  __int128 v8; // xmm6
  unsigned int v9; // ebx
  void (__fastcall *v10)(TileDataLayerLookup *); // rsi

  *a1 = 0LL;
  v6 = (TileDataLayerLookup *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = TileDataLayerLookup::TileDataLayerLookup(v6);
    v8 = *a3;
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::operator=((char *)v7 + 40, *a2);
    *(_OWORD *)((char *)v7 + 100) = v8;
    v9 = (**(__int64 (__fastcall ***)(TileDataLayerLookup *, GUID *, _QWORD *))v7)(
           v7,
           &GUID_9449c8ea_0b40_43ea_ad2d_c104775766d7,
           a1);
    v10 = *(void (__fastcall **)(TileDataLayerLookup *))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITileDataLayerLookup,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITileDataLayerLookup,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
    else
      v10(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
