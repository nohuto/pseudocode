/*
 * XREFs of IppIsInterfaceAoacDormant @ 0x1C01560F0
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0038AF4 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0083C88 (IppHandleAddressLifetimeTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceAoacDormant(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // al
  char v5; // r8

  v4 = NetioNcmFastCheckIsAoAcCapable(a1, a2, a3);
  v5 = 0;
  if ( v4 && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0x1000) != 0 )
    return (*(_BYTE *)(a1 + 396) & 8) != 0;
  return v5;
}
