/*
 * XREFs of KiIdleLoop
 * Callers:
 *     KiSystemStartup
 * Callees:
 *     KiAcquirePrcbLock
 *     KiEndIdleCycleAccumulation
 *     KiIdleSchedule
 *     KiQuantumEnd
 *     KiReleasePrcbLock
 *     KiRetireDpcList
 *     KiUpdatePriorityMatrixForRunningTransition
 *     KzSetIrqlUnsafe
 *     PoIdle
 *     SwapContext
 */

void __noreturn KiIdleLoop()
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 IdleThread; // rdi
  __int64 NextThread; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( (KiTrapFeatures & 8) != 0 )
  {
    __asm { clac }
  }
  retaddr = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  while ( 1 )
  {
    while ( 1 )
    {
      if ( HvlEnableIdleYield )
      {
        _mm_pause();
      }
      _enable();
      _disable();
      if ( (CurrentPrcb->DpcRequestSummary & 0xBF) != 0 )
      {
        KiRetireDpcList(CurrentPrcb);
      }
      if ( CurrentPrcb->QuantumEnd )
      {
        CurrentPrcb->QuantumEnd = 0;
        _enable();
        KiQuantumEnd();
        _disable();
      }
      _InterlockedOr8((volatile signed __int8 *)&CurrentPrcb->IdleHalt, 1u);
      if ( !CurrentPrcb->NextThread )
      {
        break;
      }
      CurrentPrcb->IdleHalt = 0;
      _enable();
      IdleThread = (__int64)CurrentPrcb->IdleThread;
      KiAcquirePrcbLock((__int64)CurrentPrcb);
      NextThread = (__int64)CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      if ( NextThread != IdleThread )
      {
        _disable();
        KiEndIdleCycleAccumulation((__int64)CurrentPrcb, IdleThread);
        _enable();
        KiUpdatePriorityMatrixForRunningTransition((__int64)CurrentPrcb, NextThread);
        KiReleasePrcbLock((__int64)CurrentPrcb);
        goto LABEL_25;
      }
      KiReleasePrcbLock((__int64)CurrentPrcb);
    }
    if ( CurrentPrcb->IdleSchedule )
    {
      CurrentPrcb->IdleHalt = 0;
      _enable();
      if ( KiIdleSchedule((__int64)CurrentPrcb) )
      {
LABEL_25:
        CurrentPrcb->InterruptRequest |= (CurrentPrcb->DpcRequestSummary & 0xAF) != 0;
        if ( (KiTrapFeatures & 8) != 0 )
        {
          __asm { stac }
        }
        SwapContext(1u, v3, v4);
        if ( (KiTrapFeatures & 8) != 0 )
        {
          __asm { clac }
        }
      }
    }
    else
    {
      if ( (CurrentPrcb->DpcRequestSummary & 0xBF) == 0 )
      {
        if ( (KiTrapFeatures & 8) != 0 )
        {
          __asm { stac }
        }
        if ( KiIrqlFlags )
        {
          KzSetIrqlUnsafe(0);
        }
        else
        {
          __writecr8(0LL);
        }
        PoIdle((ULONG_PTR)CurrentPrcb);
        _enable();
        if ( KiIrqlFlags )
        {
          KzSetIrqlUnsafe(2u);
        }
        else
        {
          __writecr8(2uLL);
        }
        if ( (KiTrapFeatures & 8) != 0 )
        {
          __asm { clac }
        }
      }
      CurrentPrcb->IdleHalt = 0;
    }
  }
}
