/*
 * XREFs of ?_CreateLayoutService@CLockScreenCallBroker@@AEAAJXZ @ 0x18037B9F0
 * Callers:
 *     ?DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18037B570 (-DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::_CreateLayoutService(CLockScreenCallBroker *this)
{
  __int64 *v1; // r14
  int v2; // ebx
  __int64 v3; // rdi
  unsigned int v5; // esi
  int v6; // eax
  __int64 v7; // rdi

  v1 = (__int64 *)((char *)this + 296);
  v2 = 0;
  v3 = *((_QWORD *)this + 37);
  if ( !v3 )
    goto LABEL_5;
  v5 = *((_DWORD *)this + 58);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 48LL))(*((_QWORD *)this + 37), v5);
    *((_DWORD *)this + 58) = 0;
    v2 = v6;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
  if ( v2 >= 0 )
  {
LABEL_5:
    v7 = *((_QWORD *)this + 35);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v7 + 72LL))(
           v7,
           0LL,
           &SID_ImmersiveLayout,
           &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
           v1);
    if ( v2 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)*v1 + 40LL))(
                             *v1,
                             10LL,
                             (char *)this + 56,
                             (char *)this + 232);
  }
  return (unsigned int)v2;
}
