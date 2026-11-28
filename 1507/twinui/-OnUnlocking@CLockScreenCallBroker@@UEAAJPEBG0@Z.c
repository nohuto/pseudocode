/*
 * XREFs of ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x18037B740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x18037B960 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x18037BC90 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::OnUnlocking(
        CLockScreenCallBroker *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v4; // esi
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = CLockScreenCallBroker::StartCall(this, &GUID_NULL, a2, a3);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 144LL))(*((_QWORD *)this + 30));
  }
  else
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
    v4 = IUnknown_QueryService(
           *((IUnknown **)this - 1),
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           &ppvOut);
    if ( v4 >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 72LL))(ppvOut);
      v4 = -2147467259;
    }
    CLockScreenCallBroker::_ResetCallState((char *)this - 16, 0LL);
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
  }
  return (unsigned int)v4;
}
