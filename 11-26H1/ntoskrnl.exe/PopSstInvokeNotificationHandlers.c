/*
 * XREFs of PopSstInvokeNotificationHandlers
 * Callers:
 *     PopHiberCheckResume
 *     PopMarkComponentsBootPhase
 *     PopSaveHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PoSetHiberRange
 */

void __fastcall PopSstInvokeNotificationHandlers(unsigned int a1, __int64 a2)
{
  PVOID *i; // rbx

  for ( i = (PVOID *)PopSstNotificationHandlerList; i != &PopSstNotificationHandlerList; i = (PVOID *)*i )
  {
    guard_dispatch_icall_no_overrides((__int64)i[4], a1, a2);
    if ( a1 == 1 )
    {
      PoSetHiberRange(0LL, 0x10000u, i, 0x28uLL, 0);
      PoSetHiberRange(0LL, 0x10000u, i[3], 0LL, 0);
    }
  }
}
