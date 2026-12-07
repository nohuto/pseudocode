/*
 * XREFs of PopIsDozeSupported
 * Callers:
 *     PopDeferDoze
 *     PopIdleArmAoAcDozeS4Timer
 *     PopSmartSuspendMakePredictions
 *     PopTransitionSystemPowerStateEx
 *     PopUpdateSystemIdleContext
 * Callees:
 *     PopIsHibernateSupported
 */

char __fastcall PopIsDozeSupported(_BYTE *a1)
{
  __int64 v1; // rcx
  char v2; // r8

  if ( PopIsHibernateSupported(a1) || PopPromoteHibernateToShutdown )
  {
    if ( *(_BYTE *)(v1 + 7) )
    {
      return 1;
    }
  }
  return v2;
}
