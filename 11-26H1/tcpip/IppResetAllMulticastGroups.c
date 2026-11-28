/*
 * XREFs of IppResetAllMulticastGroups @ 0x1400CF524
 * Callers:
 *     IpFlcDeleteInterface @ 0x1400CE920 (IpFlcDeleteInterface.c)
 *     Ipv4pUnAddressInterface @ 0x1400CF840 (Ipv4pUnAddressInterface.c)
 *     IppSetMulticastDiscoveryVersion @ 0x140153308 (IppSetMulticastDiscoveryVersion.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 *     Ipv6pUnAddressInterface @ 0x1401A8A10 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x140087D74 (IppCancelMulticastTimer.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

PVOID *__fastcall IppResetAllMulticastGroups(__int64 *a1)
{
  PVOID **v1; // r14
  PVOID *v3; // rsi
  PVOID *v4; // rcx
  __int64 v5; // rcx
  PVOID *result; // rax
  PVOID *v7; // rdi
  PVOID **v8; // rax
  bool v9; // zf
  PVOID **v10; // rbx
  _OWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF

  v1 = (PVOID **)(a1 + 83);
  memset(v11, 0, sizeof(v11));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(v1, (ULONG *)v11);
    v7 = result;
    if ( !result )
      break;
    v3 = result + 4;
    v4 = (PVOID *)result[4];
    if ( v4 != result + 4 )
    {
      do
      {
        v9 = *((_DWORD *)v4 + 4) == 0;
        v10 = (PVOID **)*v4;
        *((_DWORD *)v4 + 6) = 0;
        *((_BYTE *)v4 + 28) = 0;
        if ( v9 && !*((_DWORD *)v4 + 5) )
        {
          if ( v10[1] != v4 || (v8 = (PVOID **)v4[1], *v8 != v4) )
            __fastfail(3u);
          *v8 = (PVOID *)v10;
          v10[1] = (PVOID *)v8;
          ExFreePoolWithTag(v4, 0);
        }
        v4 = (PVOID *)v10;
      }
      while ( v10 != (PVOID **)v3 );
    }
    v5 = (__int64)*(v7 - 5);
    *(PVOID *)((char *)v7 + 52) = 0LL;
    *((_DWORD *)v7 + 15) = 0;
    CarAcquireCacheAwareReference(v5, 1);
    IppCancelMulticastTimer(a1[90], (__int64 *)v7 + 8, v7 - 9);
    IppCancelMulticastTimer(a1[91], (__int64 *)v7 + 11, v7 - 9);
    IppCancelMulticastTimer(a1[92], (__int64 *)v7 + 14, v7 - 9);
    IppDereferenceLocalMulticastAddressUnderLock(v7 - 9);
  }
  return result;
}
