/*
 * XREFs of IppGetNextAddress
 * Callers:
 *     Icmpv4SendRouterAdvertisementOnSubInterface
 *     IpFlcReturnNetworkAddressList
 *     IppGetAllLocalAddressParameters
 *     IppInterfaceRundown
 *     IppPktMonRegisterInterface
 *     IppSetWolParametersWorker
 *     IppUpdateWolForAllAddresses
 *     IpSetAllDisconnectInterfaceParameters
 *     Ipv4pProcessTimestampOption
 * Callees:
 *     __security_check_cookie
 *     CarAcquireCacheAwareReference
 *     IppEnumerateAdaptiveTableEntry
 *     memcmp
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IppGetNextAddress(volatile signed __int32 *a1, const void *a2, PVOID **a3, PVOID **a4)
{
  __int64 v4; // rax
  volatile signed __int32 *v5; // r14
  PVOID *v9; // rbx
  size_t v10; // rbp
  PVOID *v11; // rdi
  __int64 result; // rax
  KIRQL v13[8]; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v14[2]; // [rsp+28h] [rbp-60h] BYREF

  v13[0] = 0;
  v4 = *(_QWORD *)a1;
  v5 = a1 + 94;
  memset(v14, 0, 28);
  v9 = 0LL;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v4 + 40) + 16LL) + 6LL);
  RtlAcquireReadLock(a1 + 94, v13);
  memset(v14, 0, sizeof(v14));
  v11 = IppEnumerateAdaptiveTableEntry(a3, (ULONG *)v14);
  if ( !v11 )
  {
    goto LABEL_2;
  }
  do
  {
    if ( (!a2 || memcmp(*(const void **)*(v11 - 7), a2, v10) > 0)
      && (!v9 || memcmp(*(const void **)*(v11 - 7), *(const void **)v9[2], v10) < 0) )
    {
      v9 = v11 - 9;
    }
    v11 = IppEnumerateAdaptiveTableEntry(a3, (ULONG *)v14);
  }
  while ( v11 );
  if ( v9 )
  {
    CarAcquireCacheAwareReference((__int64)v9[4], 1);
  }
  else
  {
LABEL_2:
    LODWORD(v11) = -2147483622;
  }
  RtlReleaseReadLock((__int64)v5, v13[0]);
  result = (unsigned int)v11;
  *a4 = v9;
  return result;
}
