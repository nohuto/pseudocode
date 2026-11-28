/*
 * XREFs of ??$MakeAndInitialize@VTileDataLayerProvider@OneCoreDataHelpers@@UITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerProvider@@AEAW4TDLProviderFlags@@@Z @ 0x1800B2C38
 * Callers:
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x180008340 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1800B2BCC (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B2D30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B2DB0 (-Release@-$RuntimeClass@U-$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??0TileDataLayerProvider@OneCoreDataHelpers@@QEAA@XZ @ 0x1800B2E58 (--0TileDataLayerProvider@OneCoreDataHelpers@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OneCoreDataHelpers::TileDataLayerProvider,ITileDataLayerProvider,enum TDLProviderFlags &>(
        _QWORD *a1,
        _DWORD *a2)
{
  OneCoreDataHelpers::TileDataLayerProvider *v4; // rax
  OneCoreDataHelpers::TileDataLayerProvider *v5; // rbx
  __int64 (__fastcall *v6)(OneCoreDataHelpers::TileDataLayerProvider *, GUID *, _QWORD *); // rsi
  unsigned int Interface; // eax
  unsigned int v8; // edi
  __int64 (__fastcall *v9)(OneCoreDataHelpers::TileDataLayerProvider *); // rsi

  *a1 = 0LL;
  v4 = (OneCoreDataHelpers::TileDataLayerProvider *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = (OneCoreDataHelpers::TileDataLayerProvider *)OneCoreDataHelpers::TileDataLayerProvider::TileDataLayerProvider(v4);
    *((_DWORD *)v5 + 12) = *a2;
    v6 = **(__int64 (__fastcall ***)(OneCoreDataHelpers::TileDataLayerProvider *, GUID *, _QWORD *))v5;
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v5,
                    &GUID_41a57ca9_2979_4ecd_8219_daa846c55fbb,
                    a1);
    else
      Interface = v6(v5, &GUID_41a57ca9_2979_4ecd_8219_daa846c55fbb, a1);
    v8 = Interface;
    v9 = *(__int64 (__fastcall **)(OneCoreDataHelpers::TileDataLayerProvider *))(*(_QWORD *)v5 + 16LL);
    if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileDataLayerProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
    else
      v9(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
