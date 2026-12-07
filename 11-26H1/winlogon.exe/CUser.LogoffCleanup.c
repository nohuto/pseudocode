/*
 * XREFs of ?LogoffCleanup@CUser@@QEAAXXZ
 * Callers:
 *     ?CleanUp@CUser@@AEAAXXZ
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 */

void __fastcall CUser::LogoffCleanup(PTP_TIMER *this)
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
  CUser::StopUserPresencePolling((CUser *)this, 0);
}
