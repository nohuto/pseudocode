/*
 * XREFs of IppFindAndDereferenceMulticastGroup @ 0x1C0160330
 * Callers:
 *     Ipv4pStopAdvertising @ 0x1C0177DE0 (Ipv4pStopAdvertising.c)
 *     Ipv4pUnAddressInterface @ 0x1C01782F0 (Ipv4pUnAddressInterface.c)
 *     Ipv6pStopAdvertising @ 0x1C017B630 (Ipv6pStopAdvertising.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C017C3A8 (Ipv6pLeaveGroupAtMultipleScopes.c)
 * Callees:
 *     IppFindAdaptiveTableEntry @ 0x1C005B084 (IppFindAdaptiveTableEntry.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C (IppDereferenceLocalMulticastAddressUnderLock.c)
 */

PRTL_AVL_TABLE __fastcall IppFindAndDereferenceMulticastGroup(__int64 a1, char *a2)
{
  PRTL_AVL_TABLE result; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF
  PVOID v4; // [rsp+50h] [rbp+18h] BYREF

  result = IppFindAdaptiveTableEntry(
             a1 + 664,
             a2,
             152,
             *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 16LL) + 6LL),
             &v4,
             (TABLE_SEARCH_RESULT *)&v3);
  if ( result )
    return (PRTL_AVL_TABLE)IppDereferenceLocalMulticastAddressUnderLock((__int64)&result[-1].OrderedPointer);
  return result;
}
