/*
 * XREFs of ?GenerateAppLogoBackgroundColorFromAppId@@YAJPEBGPEAUColor@UI@Windows@@@Z @ 0x180469BC8
 * Callers:
 *     ?GenerateAppLogoBackgroundColorFromAppId@CSharePlatformHost@@UEAAJPEBGPEAUColor@UI@Windows@@@Z @ 0x1804695C0 (-GenerateAppLogoBackgroundColorFromAppId@CSharePlatformHost@@UEAAJPEBGPEAUColor@UI@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GenerateAppLogoBackgroundColorFromAppId(PCWSTR pszItem, struct Windows::UI::Color *a2)
{
  HRESULT v4; // ebx
  int v5; // ecx
  int v7; // [rsp+50h] [rbp+18h] BYREF
  void *ppv; // [rsp+58h] [rbp+20h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &ppv);
  if ( v4 >= 0 )
  {
    v7 = 0;
    v4 = (*(__int64 (__fastcall **)(void *, __int128 *, int *))(*(_QWORD *)ppv + 144LL))(
           ppv,
           &PKEY_Tile_Background,
           &v7);
    if ( v4 >= 0 )
    {
      v5 = v7;
      *(_BYTE *)a2 = HIBYTE(v7);
      *((_BYTE *)a2 + 1) = v5;
      *((_BYTE *)a2 + 3) = BYTE2(v5);
      *((_BYTE *)a2 + 2) = BYTE1(v5);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
