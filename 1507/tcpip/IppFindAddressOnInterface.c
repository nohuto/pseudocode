/*
 * XREFs of IppFindAddressOnInterface @ 0x1C00AC4A8
 * Callers:
 *     Ipv6SetAllPathParameters @ 0x1C00ABCD0 (Ipv6SetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C00ABE50 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00AC1D0 (Ipv6GetAllPathParameters.c)
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 *     Ipv4pProcessTimestampOption @ 0x1C0176C24 (Ipv4pProcessTimestampOption.c)
 *     Ipv6pReassemblyTimeout @ 0x1C017CFA0 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003C62C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppFindAddressOnInterface(__int64 a1, char *a2)
{
  __int64 v3; // rbx
  KIRQL v5; // bp
  __int64 AddressOnInterface; // rax
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 376;
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((PRTL_AVL_TABLE *)a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  v7 = AddressOnInterface;
  KeLowerIrql(v5);
  if ( v7 && *(_DWORD *)(v7 + 24) == 1 && *(int *)(v7 + 104) < 3 )
  {
    IppDereferenceLocalAddress(v7);
    return 0LL;
  }
  return v7;
}
