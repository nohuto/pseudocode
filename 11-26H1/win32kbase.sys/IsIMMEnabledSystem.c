/*
 * XREFs of IsIMMEnabledSystem
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     AllowInteractiveServices
 *     IsCurrentSessionServiceSession
 */

__int64 IsIMMEnabledSystem()
{
  if ( IsCurrentSessionServiceSession() )
  {
    return AllowInteractiveServices();
  }
  else
  {
    return 1LL;
  }
}
