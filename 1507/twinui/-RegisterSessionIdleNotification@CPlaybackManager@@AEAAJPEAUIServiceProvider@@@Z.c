/*
 * XREFs of ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C7788
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C79A0 (-SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPlaybackManager::RegisterSessionIdleNotification(
        CPlaybackManager *this,
        struct IServiceProvider *a2)
{
  __int64 result; // rax
  char *v3; // rbp
  _QWORD *v6; // r14

  result = 0LL;
  v3 = (char *)this + 192;
  if ( !*((_DWORD *)this + 48) )
  {
    v6 = (_QWORD *)((char *)this + 168);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
    result = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, _QWORD *))a2->QueryService)(
               a2,
               &IID_IImmersiveSessionIdleDetector,
               &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
               v6);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v6 + 32LL))(*v6, (char *)this + 136, v3);
  }
  return result;
}
