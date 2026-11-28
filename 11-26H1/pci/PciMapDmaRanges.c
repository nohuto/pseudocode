/*
 * XREFs of PciMapDmaRanges @ 0x1400A8680
 * Callers:
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x1400204AC (HviIsAnyHypervisorPresent.c)
 *     HviGetHypervisorFeatures @ 0x14003DD94 (HviGetHypervisorFeatures.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciUpdatePagesAndRefCountList @ 0x140079A5C (PciUpdatePagesAndRefCountList.c)
 */

__int64 __fastcall PciMapDmaRanges(ULONG_PTR BugCheckParameter1)
{
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciHvlMapUnmapLock, Executive, 0, 0, 0LL);
  if ( !*(_BYTE *)(BugCheckParameter1 + 52)
    && !_bittest64(&PciSystemWideHackFlags, 0x1Cu)
    && (*(_QWORD *)(BugCheckParameter1 + 1712) & 0x40000000000000LL) == 0
    && HviIsAnyHypervisorPresent() )
  {
    HviGetHypervisorFeatures();
  }
  KeSetEvent(&PciHvlMapUnmapLock, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}
