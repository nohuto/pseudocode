/*
 * XREFs of McGenEventUnregister_EtwUnregister @ 0x140041B4C
 * Callers:
 *     NtfsFsdShutdown @ 0x1400B98F0 (NtfsFsdShutdown.c)
 * Callees:
 *     <none>
 */

NTSTATUS McGenEventUnregister_EtwUnregister()
{
  NTSTATUS result; // eax

  if ( !NtfsSystemEventProvider_Context )
    return 0;
  result = EtwUnregister(NtfsSystemEventProvider_Context);
  NtfsSystemEventProvider_Context = 0LL;
  return result;
}
