/*
 * XREFs of ?s_ApplyToTileItem@RequestAppSpaceFunctor@@SAJPEAUIAppSpaceLoadSink@@PEAUITileDataQueue@@IW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@2PEAUIStream@@U_FILETIME@@5PEAUITileItem@@_N@Z @ 0x180334C24
 * Callers:
 *     ?LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z @ 0x18032D328 (-LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z.c)
 *     ?_ProcessTileNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@1PEAUIStream@@@Z @ 0x180330838 (-_ProcessTileNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@1PEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileDataQueue@@@WRL@Microsoft@@IEAAKXZ @ 0x180112BDC (-InternalRelease@-$ComPtr@UITileDataQueue@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0RequestAppSpaceFunctor@@QEAA@PEAUIAppSpaceLoadSink@@PEAUITileDataQueue@@IW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@2PEAUIStream@@U_FILETIME@@5@Z @ 0x180334298 (--0RequestAppSpaceFunctor@@QEAA@PEAUIAppSpaceLoadSink@@PEAUITileDataQueue@@IW4DEVICE_SCALE_FACTO.c)
 *     ??RRequestAppSpaceFunctor@@QEAAJPEAUITileItem@@_N@Z @ 0x180334490 (--RRequestAppSpaceFunctor@@QEAAJPEAUITileItem@@_N@Z.c)
 */

__int64 __fastcall RequestAppSpaceFunctor::s_ApplyToTileItem(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        char a11)
{
  unsigned int v11; // ebx
  volatile int *v12; // rdx
  __int64 v14; // [rsp+50h] [rbp-48h] BYREF
  __int64 v15; // [rsp+58h] [rbp-40h] BYREF
  __int64 v16[7]; // [rsp+60h] [rbp-38h] BYREF

  RequestAppSpaceFunctor::RequestAppSpaceFunctor((__int64)&v14, a1, a2, a3, a4, a5, a6, a7, a8, a9);
  v11 = RequestAppSpaceFunctor::operator()((__int64)&v14, a10, a11);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v16);
  Microsoft::WRL::ComPtr<ITileDataQueue>::InternalRelease(&v15, v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v11;
}
