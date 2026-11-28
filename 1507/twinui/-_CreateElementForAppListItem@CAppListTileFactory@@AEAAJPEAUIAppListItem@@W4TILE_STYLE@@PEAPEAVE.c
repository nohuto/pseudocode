/*
 * XREFs of ?_CreateElementForAppListItem@CAppListTileFactory@@AEAAJPEAUIAppListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803418D4
 * Callers:
 *     ?CreateElementForExtension@CAppListTileFactory@@UEAAJPEAUIExtensionListItem@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180341310 (-CreateElementForExtension@CAppListTileFactory@@UEAAJPEAUIExtensionListItem@@W4TILE_STYLE@@PEAPE.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180341C60 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180026200 (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x180340D9C (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180341A24 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionListItem@@@Z @ 0x180342528 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionListItem@@@Z.c)
 */

__int64 __fastcall CAppListTileFactory::_CreateElementForAppListItem(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        DirectUI::Element **a4)
{
  int v8; // ebx
  DirectUI::Element *v9; // rdi
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  CExtensionListItem *v13; // [rsp+78h] [rbp+38h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v8 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v11);
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v14);
    if ( v8 >= 0 )
    {
      v8 = CAppListTileFactory::_CreateElementForItem(a1, v11, v14, a3, &v13);
      if ( v8 >= 0 )
      {
        v9 = v13;
        v8 = ElementCast<CAppListTileElement>((__int64)v13, &v12);
        if ( v8 < 0 )
          goto LABEL_8;
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v13);
        v8 = (*(__int64 (__fastcall **)(__int64, CExtensionListItem **))(*(_QWORD *)a2 + 24LL))(a2, &v13);
        if ( v8 >= 0 )
        {
          Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(v12 + 424, v13);
          v8 = 0;
          *a4 = v9;
        }
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v13);
        if ( v8 < 0 )
LABEL_8:
          DirectUI::Element::Destroy(v9, 0);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v8;
}
