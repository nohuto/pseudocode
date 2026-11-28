/*
 * XREFs of ??$As@UITileRenderingData@@@?$ComPtr@UITileRenderingDataBase@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@@Details@12@@Z @ 0x18058A238
 * Callers:
 *     ?OnTileDataUpdated@CTileController@@UEAAJPEAUITileData@@@Z @ 0x18058E270 (-OnTileDataUpdated@CTileController@@UEAAJPEAUITileData@@@Z.c)
 *     ?_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z @ 0x18059236C (-_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileRenderingDataBase>::As<ITileRenderingData>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_fe859daf_43e9_4610_b292_79dbf3b07d8c,
           a2);
}
