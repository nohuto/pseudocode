/*
 * XREFs of PciTdispHostInterfaceLockAcquire
 * Callers:
 *     PciTdispCreateDevice
 *     PciTdispDestroyDevice
 *     PciTdispHostUnavailableCallback
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciTdispHostInterfaceLockAcquire(char a1)
{
  KeEnterCriticalRegion();
  if ( a1 )
  {
    return ExAcquireResourceExclusiveLite(&PciTdispHostInterfaceLock, 1u);
  }
  else
  {
    return ExAcquireResourceSharedLite(&PciTdispHostInterfaceLock, 1u);
  }
}
