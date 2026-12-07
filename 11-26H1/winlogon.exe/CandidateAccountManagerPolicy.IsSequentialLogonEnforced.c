/*
 * XREFs of ?IsSequentialLogonEnforced@CandidateAccountManagerPolicy@@SAHXZ
 * Callers:
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsSharedPCMode@CandidateAccountManagerPolicy@@SAHXZ
 */

_BOOL8 CandidateAccountManagerPolicy::IsSequentialLogonEnforced(void)
{
  return (unsigned int)CandidateAccountManagerPolicy::IsSharedPCMode()
      && (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled();
}
