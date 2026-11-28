/*
 * XREFs of Ipv6pJoinGroupAtMultipleScopes @ 0x1401136EC
 * Callers:
 *     Ipv6pAddressInterface @ 0x140112F90 (Ipv6pAddressInterface.c)
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140020A8C (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1400D0134 (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     Feature_3370624315__private_IsEnabledDeviceUsageNoInline @ 0x1401A87D0 (Feature_3370624315__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pJoinGroupAtMultipleScopes(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  volatile signed __int32 *v8; // [rsp+20h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-40h] BYREF
  IN6_ADDR Buf2; // [rsp+40h] [rbp-28h] BYREF

  v8 = 0LL;
  Buf2 = in6addr_allnodesonlink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock((__int64)(a1 + 47), &LockHandle);
  v2 = 1;
  while ( 1 )
  {
    Buf2.u.Byte[1] = v2 | Buf2.u.Byte[1] & 0xF0;
    v5 = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&Buf2, a1, 0LL, &v8);
    if ( v5 < 0 )
      break;
    if ( (int)++v2 > 2 )
      goto LABEL_11;
  }
  if ( (Feature_3370624315__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_3370624315__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_3370624315__private_IsEnabledDeviceUsageNoInline(v4);
  if ( !IsEnabledDeviceUsageNoInline && v2 > 1 )
    Ipv6pLeaveGroupAtMultipleScopes((__int64)a1, v3, v2 - 1);
LABEL_11:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v5;
}
