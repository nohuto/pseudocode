/*
 * XREFs of PciTdispHostUnavailableCallback
 * Callers:
 *     PciDriverUnload
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     PciTdispHostInterfaceLockAcquire
 */

void PciTdispHostUnavailableCallback()
{
  PciTdispHostInterfaceLockAcquire(1);
  if ( PciTdispHostInterfaceOpen )
  {
    ((void (__fastcall *)(__int64))qword_140059838)(qword_140059828);
    memset(&PciTdispHostInterfaceV1, 0, 0x70uLL);
    PciTdispHostInterfaceOpen = 0;
  }
  ExReleaseResourceLite(&PciTdispHostInterfaceLock);
  KeLeaveCriticalRegion();
  if ( PciTdispHostFileHandle )
  {
    ObfDereferenceObject(PciTdispHostFileHandle);
    PciTdispHostFileHandle = 0LL;
  }
}
