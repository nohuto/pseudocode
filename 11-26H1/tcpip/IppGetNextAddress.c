/*
 * XREFs of IppGetNextAddress @ 0x140085F04
 * Callers:
 *     IppGetAllLocalAddressParameters @ 0x14008917C (IppGetAllLocalAddressParameters.c)
 *     IppPktMonRegisterInterface @ 0x14012DCB4 (IppPktMonRegisterInterface.c)
 *     IpFlcReturnNetworkAddressList @ 0x140131790 (IpFlcReturnNetworkAddressList.c)
 *     IppSetWolParametersWorker @ 0x140145790 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x140145954 (IppUpdateWolForAllAddresses.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x140158978 (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x140188AA0 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppInterfaceRundown @ 0x140189674 (IppInterfaceRundown.c)
 *     Ipv4pProcessTimestampOption @ 0x1401A311C (Ipv4pProcessTimestampOption.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppGetNextAddress(volatile signed __int32 *a1, const void *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax
  __int64 *v5; // r14
  __int64 v9; // rbx
  size_t v10; // rbp
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 result; // rax
  KIRQL v14[8]; // [rsp+20h] [rbp-68h] BYREF
  _OWORD v15[2]; // [rsp+28h] [rbp-60h] BYREF

  v14[0] = 0;
  v4 = *(_QWORD *)a1;
  v5 = (__int64 *)(a1 + 94);
  memset(v15, 0, 28);
  v9 = 0LL;
  v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v4 + 40) + 16LL) + 6LL);
  RtlAcquireReadLock(a1 + 94, v14);
  memset(v15, 0, sizeof(v15));
  v12 = IppEnumerateAdaptiveTableEntry(a3, v15);
  if ( !v12 )
    goto LABEL_2;
  do
  {
    if ( (!a2 || memcmp(**(const void ***)(v12 - 56), a2, v10) > 0)
      && (!v9 || memcmp(**(const void ***)(v12 - 56), **(const void ***)(v9 + 16), v10) < 0) )
    {
      v9 = v12 - 72;
    }
    v12 = IppEnumerateAdaptiveTableEntry(a3, v15);
  }
  while ( v12 );
  if ( v9 )
    CarAcquireCacheAwareReference(*(_QWORD *)(v9 + 32), 1);
  else
LABEL_2:
    LODWORD(v12) = -2147483622;
  LOBYTE(v11) = v14[0];
  RtlReleaseReadLock(v5, v11);
  result = (unsigned int)v12;
  *a4 = v9;
  return result;
}
