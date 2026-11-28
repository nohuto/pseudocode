/*
 * XREFs of ?DeviceOnAC@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18002A2D4
 * Callers:
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x180029E50 (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002A000 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CSystemStateManager::DeviceOnAC(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  bool v4; // bl

  if ( *((_BYTE *)this + 132) )
    return 1;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 160);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 4);
  v4 = *((_QWORD *)this + 18) == 0LL;
  LeaveCriticalSection(v3);
  return v4;
}
