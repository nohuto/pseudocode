/*
 * XREFs of PciTdispHostUnavailableCallback @ 0x14008A0A0
 * Callers:
 *     PciDriverUnload @ 0x140083530 (PciDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciTdispHostInterfaceLockAcquire @ 0x14008A058 (PciTdispHostInterfaceLockAcquire.c)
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
