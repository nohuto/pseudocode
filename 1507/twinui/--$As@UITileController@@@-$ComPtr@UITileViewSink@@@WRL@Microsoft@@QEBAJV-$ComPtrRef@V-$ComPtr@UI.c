/*
 * XREFs of ??$As@UITileController@@@?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802CAB54
 * Callers:
 *     ?GetNextTickleNotificationState@CTileView@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x1802CE680 (-GetNextTickleNotificationState@CTileView@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z.c)
 *     ?_SwapVisuals@CTileView@@AEAAJMMMMM@Z @ 0x1802D9A48 (-_SwapVisuals@CTileView@@AEAAJMMMMM@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileViewSink>::As<ITileController>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_691b00c8_5a8a_4700_ad9a_b02f616a736b,
           a2);
}
