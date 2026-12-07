/*
 * XREFs of IppRegenerateLinkLayerSuffixAddresses
 * Callers:
 *     IpFlcUpdateInterface
 *     IppUpdateInterface
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppEnumerateAdaptiveTableEntry
 *     IppRemoveLocalAddressUnderLock
 *     IppStartRouterDiscovery
 */

void __fastcall IppRegenerateLinkLayerSuffixAddresses(__int64 a1)
{
  PVOID **v1; // rsi
  char v3; // di
  PVOID *i; // rax
  int v5; // edx
  int v6; // eax
  _OWORD v7[2]; // [rsp+20h] [rbp-58h] BYREF

  v1 = (PVOID **)(a1 + 592);
  v3 = 0;
  memset(v7, 0, sizeof(v7));
  for ( i = IppEnumerateAdaptiveTableEntry((PVOID **)(a1 + 592), (ULONG *)v7);
        i;
        i = IppEnumerateAdaptiveTableEntry(v1, (ULONG *)v7) )
  {
    v5 = *((_DWORD *)i - 3);
    if ( v5 << 28 >> 28 == 4 )
    {
      if ( (char)v5 >> 4 == 2 )
      {
        v3 = 1;
      }
      IppRemoveLocalAddressUnderLock((__int64)(i - 9), 0);
    }
  }
  v6 = *(_DWORD *)(a1 + 528);
  if ( v6 == 2 || v6 == 1 && v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 104LL))(a1, 0LL);
  }
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
  {
    IppStartRouterDiscovery(a1);
  }
}
