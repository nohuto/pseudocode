/*
 * XREFs of ?GetPropertyStoreForTile@CTileItem@@UEBAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@PEAPEAUIPropertyStore@@@Z @ 0x180332040
 * Callers:
 *     ?_GetPropertyStore@CTileItem@@AEBAJPEAPEAUIPropertyStore@@@Z @ 0x180332834 (-_GetPropertyStore@CTileItem@@AEBAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_IsEqualTo_PropertyStoreValues@CTileItem@@AEBAXPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEA_N2@Z @ 0x1803336D4 (-_IsEqualTo_PropertyStoreValues@CTileItem@@AEBAXPEAUITileItem@@AEBUTILE_RENDERING_DATA@@PEA_N2@Z.c)
 *     ?s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4TILE_THEME_SELECTOR@@W4TILE_DUI_TEMPLATE@@PEAUILauncherTilePropertyCache@@PEAPEAUITileItem@@@Z @ 0x180333E64 (-s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4T.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 */

__int64 __fastcall CTileItem::GetPropertyStoreForTile(
        CTileItem *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        unsigned int a4,
        struct IPropertyStore **a5)
{
  struct IPropertyStore **v5; // rsi
  _QWORD *v6; // rdi
  unsigned int v10; // eax
  unsigned int v11; // ebx

  v5 = a5;
  v6 = (_QWORD *)((char *)this + 16);
  a5 = 0LL;
  *v5 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>((_QWORD *)this + 2, (__int64 *)&a5) < 0 )
    v10 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IPropertyStore **))*v6)(
            *v6,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            v5);
  else
    v10 = ((__int64 (__fastcall *)(struct IPropertyStore **, const struct _tagpropertykey *, _QWORD, _QWORD, GUID *, struct IPropertyStore **))(*a5)[10].lpVtbl)(
            a5,
            a2,
            a3,
            a4,
            &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
            v5);
  v11 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return v11;
}
