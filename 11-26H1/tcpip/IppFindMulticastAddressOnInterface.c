/*
 * XREFs of IppFindMulticastAddressOnInterface @ 0x14018E960
 * Callers:
 *     IpSetAllLocalMulticastAddressParameters @ 0x14018E130 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x140087DA0 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

PVOID *__fastcall IppFindMulticastAddressOnInterface(__int64 a1, char *a2)
{
  __int64 v2; // rsi
  PVOID *MulticastAddressOnInterfaceUnderLock; // rbx
  KIRQL v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 376;
  v7 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 376), &v7);
  MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock((_QWORD *)a1, a2);
  RtlReleaseReadLock(v2, v7);
  return MulticastAddressOnInterfaceUnderLock;
}
