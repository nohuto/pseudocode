/*
 * XREFs of ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x1805446A0
 * Callers:
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x1801E315C (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180119280 (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z @ 0x18013F06C (-_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z.c)
 */

__int64 __fastcall GetTileBackgroundColorForItem(struct IShellItem *a1)
{
  const struct _GUID *v2; // rdx
  int AppItemForDefaultHandler; // eax
  struct IShellItem *v4; // rcx
  int TileBackgroundColorForAppItem; // ebx
  unsigned int v7; // [rsp+20h] [rbp-10h] BYREF
  void *v8; // [rsp+28h] [rbp-8h] BYREF

  v7 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  AppItemForDefaultHandler = GetAppItemForDefaultHandler(a1, v2, &v8);
  v4 = (struct IShellItem *)v8;
  if ( AppItemForDefaultHandler < 0 )
    v4 = a1;
  TileBackgroundColorForAppItem = _GetTileBackgroundColorForAppItem(v4, &v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  if ( TileBackgroundColorForAppItem >= 0 )
    return v7;
  v8 = 0LL;
  GetUserColorPreference(&v8, 0LL);
  return GetColorFromPreference(&v8, 10LL, 0LL);
}
