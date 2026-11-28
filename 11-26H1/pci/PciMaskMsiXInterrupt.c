/*
 * XREFs of PciMaskMsiXInterrupt @ 0x140006B88
 * Callers:
 *     PciDisableInterrupts @ 0x1400055D0 (PciDisableInterrupts.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciMaskMsiXInterrupt(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v3; // r8
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  v1 = *(unsigned __int8 *)(a1 + 61) + 2;
  v5 = 0LL;
  v6 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v5 + 2, v1, 2u);
  v3 = (unsigned int)*(unsigned __int8 *)(a1 + 61) + 2;
  WORD1(v5) &= ~0x8000u;
  return PciWriteDeviceConfig(a1, (char *)&v5 + 2, v3);
}
