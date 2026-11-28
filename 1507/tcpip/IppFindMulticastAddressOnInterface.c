/*
 * XREFs of IppFindMulticastAddressOnInterface @ 0x1C016037C
 * Callers:
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C015FC90 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

PRTL_AVL_TABLE __fastcall IppFindMulticastAddressOnInterface(__int64 a1, char *a2)
{
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rax
  PRTL_AVL_TABLE v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 376), &NewIrql);
  MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  v5 = MulticastAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v5;
}
