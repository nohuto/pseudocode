/*
 * XREFs of WmipDeregisterDevice
 * Callers:
 *     IoWMIRegistrationControl
 * Callees:
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipDeregisterRegEntry
 *     WmipFindRegEntryByDevice
 *     WmipUnreferenceRegEntry
 */

__int64 __fastcall WmipDeregisterDevice(void *a1)
{
  int *RegEntryByDevice; // rdi
  PVOID *i; // rbx

  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  RegEntryByDevice = WmipFindRegEntryByDevice(a1);
  if ( RegEntryByDevice )
  {
    for ( i = (PVOID *)WmipRegWorkList; i != &WmipRegWorkList; i = (PVOID *)*i )
    {
      if ( i[3] == RegEntryByDevice )
      {
        i[3] = 0LL;
        WmipUnreferenceRegEntry((__int64)RegEntryByDevice);
      }
    }
  }
  KeReleaseMutex(&WmipSMMutex, 0);
  if ( !RegEntryByDevice )
  {
    return 3221225485LL;
  }
  WmipUnreferenceRegEntry((__int64)RegEntryByDevice);
  WmipDeregisterRegEntry((char *)RegEntryByDevice);
  return 0LL;
}
