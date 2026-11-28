/*
 * XREFs of ExpressProcessSerialNumberCapability @ 0x1C00499B4
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C0034510 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 */

__int64 __fastcall ExpressProcessSerialNumberCapability(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  _BYTE v5[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+24h] [rbp-24h]

  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v5, *(unsigned __int16 *)(a1 + 100), 0xCu);
  v2 = v6;
  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 104) = v6;
  if ( !*(_QWORD *)(v3 + 152) )
    *(_QWORD *)(v3 + 152) = v2;
  return 0LL;
}
