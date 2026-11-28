/*
 * XREFs of PciTdispHostInterfaceLockAcquire @ 0x14008A058
 * Callers:
 *     PciTdispCreateDevice @ 0x140089D68 (PciTdispCreateDevice.c)
 *     PciTdispDestroyDevice @ 0x140089F70 (PciTdispDestroyDevice.c)
 *     PciTdispHostUnavailableCallback @ 0x14008A0A0 (PciTdispHostUnavailableCallback.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciTdispHostInterfaceLockAcquire(char a1)
{
  KeEnterCriticalRegion();
  if ( a1 )
    return ExAcquireResourceExclusiveLite(&PciTdispHostInterfaceLock, 1u);
  else
    return ExAcquireResourceSharedLite(&PciTdispHostInterfaceLock, 1u);
}
