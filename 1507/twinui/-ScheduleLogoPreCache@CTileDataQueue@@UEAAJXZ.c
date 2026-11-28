/*
 * XREFs of ?ScheduleLogoPreCache@CTileDataQueue@@UEAAJXZ @ 0x18012FDB0
 * Callers:
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 * Callees:
 *     ?_InitializeScheduler@CTileDataQueue@@AEAAJXZ @ 0x18012FCD0 (-_InitializeScheduler@CTileDataQueue@@AEAAJXZ.c)
 *     ?CLogoCachePrePopulateTask_CreateInstance@@YAJPEAPEAUIRunnableTask@@@Z @ 0x18012FE44 (-CLogoCachePrePopulateTask_CreateInstance@@YAJPEAPEAUIRunnableTask@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ @ 0x180137A08 (-InternalRelease@-$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileDataQueue::ScheduleLogoPreCache(CTileDataQueue *this)
{
  int v2; // ebx
  struct IRunnableTask *v4; // [rsp+48h] [rbp+10h] BYREF

  v2 = CTileDataQueue::_InitializeScheduler(this);
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(&v4);
    v2 = CLogoCachePrePopulateTask_CreateInstance(&v4);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(_QWORD, struct IRunnableTask *, GUID *, __int64, int, int))(**((_QWORD **)this + 2)
                                                                                                + 56LL))(
             *((_QWORD *)this + 2),
             v4,
             &GUID_8e6abc41_0b08_9e7d_a490_786c7f3b61c0,
             6LL,
             268435454,
             2);
    Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease(&v4);
  }
  return (unsigned int)v2;
}
