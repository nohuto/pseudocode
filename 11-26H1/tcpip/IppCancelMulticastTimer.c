/*
 * XREFs of IppCancelMulticastTimer @ 0x140087D74
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x14002003C (IppModifyMulticastGroupUnderLock.c)
 *     IppProcessMulticastDiscoveryReport @ 0x140088370 (IppProcessMulticastDiscoveryReport.c)
 *     IppResetAllMulticastGroups @ 0x1400CF524 (IppResetAllMulticastGroups.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930 (IppDereferenceLocalMulticastAddressUnderLock.c)
 */

__int64 __fastcall IppCancelMulticastTimer(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 result; // rax

  if ( (__int64 *)*a2 != a2 )
  {
    TtStopTimer(a1, a2);
    return IppDereferenceLocalMulticastAddressUnderLock(a3);
  }
  return result;
}
