/*
 * XREFs of IppRegenerateLinkLayerSuffixAddresses @ 0x14002215C
 * Callers:
 *     IppUpdateInterface @ 0x140021E00 (IppUpdateInterface.c)
 *     IpFlcUpdateInterface @ 0x1400CFA20 (IpFlcUpdateInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x14008A600 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppStartRouterDiscovery @ 0x14011B318 (IppStartRouterDiscovery.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppRegenerateLinkLayerSuffixAddresses(__int64 a1)
{
  __int64 v1; // rsi
  char v3; // di
  __int64 i; // rax
  int v5; // edx
  __int64 result; // rax
  _OWORD v7[2]; // [rsp+20h] [rbp-58h] BYREF

  v1 = a1 + 592;
  v3 = 0;
  memset(v7, 0, sizeof(v7));
  for ( i = IppEnumerateAdaptiveTableEntry(a1 + 592, v7); i; i = IppEnumerateAdaptiveTableEntry(v1, v7) )
  {
    v5 = *(_DWORD *)(i - 12);
    if ( v5 << 28 >> 28 == 4 )
    {
      if ( (char)v5 >> 4 == 2 )
        v3 = 1;
      IppRemoveLocalAddressUnderLock(i - 72, 0LL);
    }
  }
  result = *(unsigned int *)(a1 + 528);
  if ( (_DWORD)result == 2 || (_DWORD)result == 1 && v3 )
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 104LL))(a1, 0LL);
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
    return IppStartRouterDiscovery(a1);
  return result;
}
