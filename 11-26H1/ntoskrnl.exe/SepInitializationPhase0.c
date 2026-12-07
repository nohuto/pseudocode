/*
 * XREFs of SepInitializationPhase0
 * Callers:
 *     SeInitSystem
 * Callees:
 *     ObInitializeFastReference
 *     SeMakeSystemToken
 *     SepInitializeWorkList
 *     SepRmDbInitialization
 *     SepTokenInitialization
 *     SepVariableInitialization
 */

bool SepInitializationPhase0()
{
  struct _KTHREAD *CurrentThread; // rcx
  _KPROCESS *Process; // rbx
  __int64 SystemToken; // rax
  bool v3; // zf

  if ( !SepVariableInitialization() || !SepRmDbInitialization() || !SepTokenInitialization() || !SepInitializeWorkList() )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  *($C17738AB0CB82571272AB983E999EC72 *)((char *)&CurrentThread[1].116 + 4) = 0LL;
  _InterlockedAnd((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0xFFFFFFF7);
  Process[1].ActiveProcessors = 0LL;
  SystemToken = SeMakeSystemToken();
  ObInitializeFastReference((__int64 *)&Process[1].ActiveProcessors, SystemToken);
  v3 = Process[1].ActiveProcessors == 0LL;
  SepDefaultMandatorySid = SeMediumMandatorySid;
  return !v3;
}
