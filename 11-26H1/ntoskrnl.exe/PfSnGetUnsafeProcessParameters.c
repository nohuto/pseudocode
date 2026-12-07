/*
 * XREFs of PfSnGetUnsafeProcessParameters
 * Callers:
 *     PfSnScanCommandLine
 * Callees:
 *     ProbeForRead
 *     RtlReadULong64FromUser
 */

volatile void *PfSnGetUnsafeProcessParameters()
{
  struct _LIST_ENTRY *Blink; // rcx
  volatile void *ULong64FromUser; // rbx

  Blink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Blink;
  if ( !Blink )
  {
    return 0LL;
  }
  ULong64FromUser = (volatile void *)RtlReadULong64FromUser((__int64)&Blink[2]);
  ProbeForRead(ULong64FromUser, 1uLL, 8u);
  return ULong64FromUser;
}
