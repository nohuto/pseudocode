/*
 * XREFs of Ipv6pJoinGroupAtMultipleScopes @ 0x1C0082484
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C0081D00 (Ipv6pAddressInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0084514 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C017C3A8 (Ipv6pLeaveGroupAtMultipleScopes.c)
 */

__int64 __fastcall Ipv6pJoinGroupAtMultipleScopes(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  int v4; // edi
  _BYTE v6[8]; // [rsp+20h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-40h] BYREF
  IN6_ADDR v8; // [rsp+40h] [rbp-28h] BYREF

  v8 = in6addr_allnodesonlink;
  RtlAcquireWriteLock(a1 + 376, &LockHandle);
  v2 = 1;
  while ( 1 )
  {
    v8.u.Byte[1] = v2 | v8.u.Byte[1] & 0xF0;
    v4 = IppFindOrCreateLocalMulticastAddressUnderLock(&v8, a1, 0LL, v6);
    if ( v4 < 0 )
      break;
    if ( ++v2 > 2 )
      goto LABEL_4;
  }
  if ( v2 > 1 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v3, (unsigned int)(v2 - 1));
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v4;
}
