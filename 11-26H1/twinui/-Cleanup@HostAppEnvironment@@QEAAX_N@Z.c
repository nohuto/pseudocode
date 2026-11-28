/*
 * XREFs of ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x1803A4E3C
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x1803A0FBC (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x1803A2D80 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x1803A2DE0 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800B22C0 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall HostAppEnvironment::Cleanup(HostAppEnvironment *this, char a2)
{
  void *v3; // rcx

  *((_BYTE *)this + 33) = a2;
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3 )
    SetEvent(v3);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this + 16);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this);
  *((_BYTE *)this + 32) = 0;
}
