/*
 * XREFs of KiTraceParkingRundown
 * Callers:
 *     KeEtwRundown
 * Callees:
 *     EtwTraceForceParkTransition
 *     EtwTraceParkTransition
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 */

void __fastcall KiTraceParkingRundown(char a1)
{
  _KI_FORCE_PARK_DUTY_CYCLE_STATE CurrentState; // r14d
  __int64 v2; // rdi
  char v3; // r15
  struct _KPRCB *v4; // rsi
  unsigned __int8 CurrentIrql; // bp
  unsigned __int8 IdleState; // al
  char v7; // bl
  __int64 i; // [rsp+58h] [rbp+10h] BYREF

  if ( a1 )
  {
    LOBYTE(CurrentState) = 0;
    v2 = 0LL;
    for ( i = 0LL; (unsigned int)v2 < (unsigned int)KeNumberProcessors_0; v2 = (unsigned int)(v2 + 1) )
    {
      v3 = 0;
      v4 = (struct _KPRCB *)KiProcessorBlock[v2];
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      KiAcquirePrcbLocksForIsolationUnit(v4, 0, &i);
      IdleState = v4->IdleState;
      if ( (IdleState & 0x10) != 0 )
      {
        if ( (IdleState & 8) != 0 )
        {
          v7 = 3;
          v3 = 1;
          CurrentState = v4->ForceParkDutyCycleData->CurrentState;
        }
        else
        {
          v7 = ((IdleState & 4) != 0) + 1;
        }
      }
      else
      {
        v7 = 0;
      }
      KiReleasePrcbLocksForIsolationUnit(&i);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      EtwTraceParkTransition(v4, v7, v7);
      if ( v3 )
      {
        EtwTraceForceParkTransition(v4, CurrentState, 0);
      }
    }
  }
}
