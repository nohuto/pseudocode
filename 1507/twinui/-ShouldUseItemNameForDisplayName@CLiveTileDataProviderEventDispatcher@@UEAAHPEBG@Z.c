/*
 * XREFs of ?ShouldUseItemNameForDisplayName@CLiveTileDataProviderEventDispatcher@@UEAAHPEBG@Z @ 0x1802B8D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UITileRenderingDataShaper@@@?$ComPtr@VCTileModel@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileRenderingDataShaper@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802B8844 (--$As@UITileRenderingDataShaper@@@-$ComPtr@VCTileModel@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Com.c)
 */

__int64 __fastcall CLiveTileDataProviderEventDispatcher::ShouldUseItemNameForDisplayName(
        CLiveTileDataProviderEventDispatcher *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 10) == GetCurrentThreadId() )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 4)
      && (int)Microsoft::WRL::ComPtr<CTileModel>::As<ITileRenderingDataShaper>((__int64 *)this + 4, &v6) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(v6, a2);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return v4;
}
