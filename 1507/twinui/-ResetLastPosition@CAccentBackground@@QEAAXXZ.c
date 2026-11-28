/*
 * XREFs of ?ResetLastPosition@CAccentBackground@@QEAAXXZ @ 0x180299510
 * Callers:
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHIW4StartMotionBackgroundFlags@@@Z @ 0x180296654 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHIW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAccentBackground::ResetLastPosition(RTL_SRWLOCK *this)
{
  volatile __int32 *Ptr; // rcx
  PVOID v3; // rsi

  Ptr = (volatile __int32 *)this[27].Ptr;
  if ( Ptr )
  {
    _InterlockedExchange(Ptr + 10, 0);
    AcquireSRWLockExclusive(this + 47);
    v3 = this[31].Ptr;
    if ( v3 )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3 + 96LL))(v3);
    ReleaseSRWLockExclusive(this + 47);
  }
}
