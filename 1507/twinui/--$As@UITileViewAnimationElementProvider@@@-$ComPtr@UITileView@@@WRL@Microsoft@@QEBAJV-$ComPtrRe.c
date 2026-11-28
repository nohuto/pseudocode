/*
 * XREFs of ??$As@UITileViewAnimationElementProvider@@@?$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileViewAnimationElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A1918
 * Callers:
 *     ?GetContentElement@CTileHost@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802A2510 (-GetContentElement@CTileHost@@UEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ?GetVisibleGroupHeaderAndTowerElements@CTileHost@@UEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@0@Z @ 0x1802A2920 (-GetVisibleGroupHeaderAndTowerElements@CTileHost@@UEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileView>::As<ITileViewAnimationElementProvider>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_030290bd_b3b5_46b9_b3dc_f468b15566fb,
           a2);
}
