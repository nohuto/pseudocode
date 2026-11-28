/*
 * XREFs of ?GetStringMetaProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEAPEAG@Z @ 0x180252250
 * Callers:
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x18025221C (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetStringMetaProperty(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        const unsigned __int16 *a2,
        const WCHAR *a3)
{
  __int64 v4; // rdi
  int Str; // ebx
  UINT v7; // r8d
  DWORD v8; // r9d
  LPWSTR pszOut; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a3 = 0LL;
  v4 = *((_QWORD *)this + 9);
  pszOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pszOut);
  Str = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, LPWSTR *))(*(_QWORD *)v4 + 96LL))(v4, a2, &pszOut);
  if ( Str >= 0 )
  {
    if ( pszOut )
    {
      Str = IStream_ReadStr(pszOut, a3, v7, v8);
      if ( Str >= 0 )
        Str = 0;
    }
    else
    {
      Str = -2147023728;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pszOut);
  return (unsigned int)Str;
}
