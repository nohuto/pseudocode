/*
 * XREFs of NlsDestroyProcessCache @ 0x1800A68D0
 * Callers:
 *     BaseNlsDllInitialize @ 0x18000C98C (BaseNlsDllInitialize.c)
 * Callees:
 *     <none>
 */

NTSTATUS NlsDestroyProcessCache()
{
  NTSTATUS result; // eax

  if ( gNlsProcessLocalCache )
  {
    NtClose(gNlsProcessLocalCache);
    gNlsProcessLocalCache = 0LL;
  }
  result = (int)Event;
  if ( Event )
  {
    result = NtClose(Event);
    Event = 0LL;
  }
  return result;
}
