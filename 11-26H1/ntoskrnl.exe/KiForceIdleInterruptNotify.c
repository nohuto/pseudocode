/*
 * XREFs of KiForceIdleInterruptNotify
 * Callers:
 *     KiDispatchPassiveInterrupts
 * Callees:
 *     KiCheckAndRearmForceIdle
 *     KiResetForceIdle
 */

void KiForceIdleInterruptNotify()
{
  if ( !KiForceIdleDisabled )
  {
    if ( KiForceIdleState == 4 )
    {
      KiResetForceIdle(1, 0);
    }
    else if ( (unsigned int)(KiForceIdleState - 1) <= 1 )
    {
      KiCheckAndRearmForceIdle();
    }
  }
}
