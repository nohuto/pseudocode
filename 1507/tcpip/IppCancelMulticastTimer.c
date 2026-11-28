/*
 * XREFs of IppCancelMulticastTimer @ 0x1C008ADEC
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C00848C4 (IppModifyMulticastGroupUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C008ACF8 (IppResetAllMulticastGroups.c)
 *     IppProcessMulticastDiscoveryReport @ 0x1C01683D4 (IppProcessMulticastDiscoveryReport.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     TtStopTimer @ 0x1C008AF88 (TtStopTimer.c)
 */

__int64 __fastcall IppCancelMulticastTimer(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 result; // rax

  if ( (_QWORD *)*a2 != a2 )
  {
    TtStopTimer(a1);
    return IppDereferenceLocalMulticastAddressUnderLock(a3);
  }
  return result;
}
