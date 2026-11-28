/*
 * XREFs of IppResetAllMulticastGroups @ 0x1C008ACF8
 * Callers:
 *     IppSetMulticastDiscoveryVersion @ 0x1C007A4AC (IppSetMulticastDiscoveryVersion.c)
 *     Ipv6pUnAddressInterface @ 0x1C007FAC0 (Ipv6pUnAddressInterface.c)
 *     IpFlcDeleteInterface @ 0x1C007FD10 (IpFlcDeleteInterface.c)
 *     IppDadFailed @ 0x1C015FF04 (IppDadFailed.c)
 *     Ipv4pUnAddressInterface @ 0x1C01782F0 (Ipv4pUnAddressInterface.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0063E2C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C008AAF0 (IppEnumerateAdaptiveTableEntry.c)
 *     IppCancelMulticastTimer @ 0x1C008ADEC (IppCancelMulticastTimer.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

char *__fastcall IppResetAllMulticastGroups(_QWORD *a1)
{
  char *result; // rax
  __int64 v3; // rbx
  _DWORD **v4; // rsi
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // rdi
  _QWORD *v9; // rax
  _BYTE v10[32]; // [rsp+20h] [rbp-48h] BYREF

  memset(v10, 0, sizeof(v10));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(a1 + 83, (__int64)v10);
    if ( !result )
      break;
    v3 = (__int64)(result - 72);
    v4 = (_DWORD **)(result + 32);
    v5 = *v4;
    if ( *v4 != (_DWORD *)v4 )
    {
      do
      {
        v5[6] = 0;
        v7 = v5[4] == 0;
        v8 = *(_QWORD *)v5;
        *((_BYTE *)v5 + 28) = 0;
        if ( v7 && !v5[5] )
        {
          v9 = (_QWORD *)*((_QWORD *)v5 + 1);
          if ( *(_DWORD **)(v8 + 8) != v5 || (_DWORD *)*v9 != v5 )
            __fastfail(3u);
          *v9 = v8;
          *(_QWORD *)(v8 + 8) = v9;
          ExFreePoolWithTag(v5, 0);
        }
        v5 = (_DWORD *)v8;
      }
      while ( (_DWORD **)v8 != v4 );
    }
    v6 = *(_QWORD *)(v3 + 32);
    *(_DWORD *)(v3 + 124) = 0;
    *(_DWORD *)(v3 + 128) = 0;
    *(_DWORD *)(v3 + 132) = 0;
    CarAcquireCacheAwareReference(v6, 1);
    IppCancelMulticastTimer(a1[89], v3 + 136, v3);
    IppCancelMulticastTimer(a1[90], v3 + 160, v3);
    IppCancelMulticastTimer(a1[91], v3 + 184, v3);
    IppDereferenceLocalMulticastAddressUnderLock(v3);
  }
  return result;
}
