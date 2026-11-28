/*
 * XREFs of ?ScheduleScaleZoomLogos@CTileDataQueue@@UEAAJIPEBUZOOM_LOGO_SCALE_REQUEST@@PEAUITileCachePreLoadSink@@@Z @ 0x180335260
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeScheduler@CTileDataQueue@@AEAAJXZ @ 0x18012FCD0 (-_InitializeScheduler@CTileDataQueue@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ @ 0x180137A08 (-InternalRelease@-$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?s_CreateInstance@CScaleZoomLogosTask@@SAJPEAUITileCachePreLoadSink@@IPEBUZOOM_LOGO_SCALE_REQUEST@@PEAPEAUIRunnableTask@@@Z @ 0x1803391C0 (-s_CreateInstance@CScaleZoomLogosTask@@SAJPEAUITileCachePreLoadSink@@IPEBUZOOM_LOGO_SCALE_REQUES.c)
 */

__int64 __fastcall CTileDataQueue::ScheduleScaleZoomLogos(
        CTileDataQueue *this,
        unsigned int a2,
        const struct ZOOM_LOGO_SCALE_REQUEST *a3,
        struct ITileCachePreLoadSink *a4)
{
  int Instance; // ebx
  volatile int *v9; // rdx
  struct IRunnableTask *v11[3]; // [rsp+30h] [rbp-18h] BYREF

  Instance = CTileDataQueue::_InitializeScheduler(this);
  if ( Instance >= 0 )
  {
    v11[0] = 0LL;
    Instance = CScaleZoomLogosTask::s_CreateInstance(a4, a2, a3, v11);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD, struct IRunnableTask *, GUID *, __int64, int, int))(**((_QWORD **)this + 2) + 56LL))(
                   *((_QWORD *)this + 2),
                   v11[0],
                   &GUID_8e6abc41_0b08_9e7d_a490_786c7f3b61c0,
                   5LL,
                   268435457,
                   2);
    Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease((CLogoLoadTask **)v11, v9);
  }
  return (unsigned int)Instance;
}
