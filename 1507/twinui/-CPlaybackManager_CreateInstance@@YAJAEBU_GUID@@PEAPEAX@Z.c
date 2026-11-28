/*
 * XREFs of ?CPlaybackManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180443EA0
 * Callers:
 *     ?RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1801FC0E8 (-RuntimeClassInitialize@CBackStackMusicPlayActivationInfo@@QEAAJPEAUIMediaPlaybackDataSource@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EE264 (-InternalRelease@-$ComPtr@VCPlaybackManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCPlaybackManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPlaybackManager@@@Z @ 0x180443BE4 (--$MakeAndInitialize@VCPlaybackManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPlaybackManager@@@.c)
 */

__int64 __fastcall CPlaybackManager_CreateInstance(const struct _GUID *a1, void **a2)
{
  volatile int *v3; // rdx
  int v4; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, void **); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<CPlaybackManager>::InternalRelease((__int64 *)&v6, (volatile int *)a2);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,CPlaybackManager>((__int64 *)&v6);
  if ( v4 >= 0 )
    v4 = (**v6)(v6, &GUID_a64a6c35_3367_439e_a713_93f78e365b7b, a2);
  Microsoft::WRL::ComPtr<CPlaybackManager>::InternalRelease((__int64 *)&v6, v3);
  return (unsigned int)v4;
}
