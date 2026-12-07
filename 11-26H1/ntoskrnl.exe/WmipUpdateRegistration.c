/*
 * XREFs of WmipUpdateRegistration
 * Callers:
 *     IoWMIRegistrationControl
 * Callees:
 *     WmipFindRegEntryByDevice
 *     WmipQueueRegWork
 *     WmipUnreferenceRegEntry
 */

__int64 __fastcall WmipUpdateRegistration(void *a1)
{
  int *RegEntryByDevice; // rax
  __int64 v2; // rdi
  unsigned int v3; // ebx

  RegEntryByDevice = WmipFindRegEntryByDevice(a1);
  v2 = (__int64)RegEntryByDevice;
  if ( RegEntryByDevice )
  {
    v3 = WmipQueueRegWork(1, (__int64)RegEntryByDevice);
    WmipUnreferenceRegEntry(v2);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
