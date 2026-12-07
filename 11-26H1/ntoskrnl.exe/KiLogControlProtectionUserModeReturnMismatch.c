/*
 * XREFs of KiLogControlProtectionUserModeReturnMismatch
 * Callers:
 *     KiProcessControlProtection
 * Callees:
 *     EtwTimLogControlProtectionUserModeReturnMismatch
 *     KiShouldLogUserModeReturnMismatch
 */

void __fastcall KiLogControlProtectionUserModeReturnMismatch(int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  _KPROCESS *Process; // rsi

  Process = KeGetCurrentThread()->Process;
  if ( KiShouldLogUserModeReturnMismatch((__int64)Process, a1, *(_QWORD *)(a3 + 8), a4) )
  {
    EtwTimLogControlProtectionUserModeReturnMismatch(a1, (__int64)Process, a3);
  }
}
