/*
 * XREFs of PciEarlyRestoreResources @ 0x140028420
 * Callers:
 *     <none>
 * Callees:
 *     PciEarlyRestoreResourcesInternal @ 0x140028474 (PciEarlyRestoreResourcesInternal.c)
 */

__int64 __fastcall PciEarlyRestoreResources(int a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  if ( a1 <= 2 )
    return 0LL;
  PciEarlyRestoreInProgress = 1;
  if ( a1 == 5 )
    BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) = 1;
  v3 = 3LL;
  if ( a1 != 5 )
    v3 = 1LL;
  result = PciEarlyRestoreResourcesInternal(v3);
  if ( a1 == 5 )
    BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) = 0;
  PciEarlyRestoreInProgress = 0;
  return result;
}
