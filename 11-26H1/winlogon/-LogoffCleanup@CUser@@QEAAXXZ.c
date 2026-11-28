/*
 * XREFs of ?LogoffCleanup@CUser@@QEAAXXZ @ 0x140050864
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ @ 0x14004A3EC (-CleanUp@CUser@@AEAAXXZ.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050340 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x140039460 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140040454 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 */

void __fastcall CUser::LogoffCleanup(CUser *this)
{
  __int64 i; // rbx
  PVOID v3; // rcx

  CUser::DeactivateLogonHoursTimers(this);
  CUser::StopDeferredPostAuthenticationWork(this);
  for ( i = 0LL; i != 14; ++i )
  {
    v3 = qword_1400E1080[i];
    if ( v3 )
    {
      CloseHandle(v3);
      qword_1400E1080[i] = 0LL;
    }
  }
  CUser::StopUserPresencePolling(this, 0);
}
