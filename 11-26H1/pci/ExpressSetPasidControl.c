/*
 * XREFs of ExpressSetPasidControl @ 0x140036468
 * Callers:
 *     ExpressDisablePasid @ 0x140035C90 (ExpressDisablePasid.c)
 *     ExpressEnableSvm @ 0x140035FC4 (ExpressEnableSvm.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall ExpressSetPasidControl(__int64 a1, char a2, char a3, char a4)
{
  int v4; // r8d
  __int16 v8; // ax
  __int16 v10; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(v10) = a3;
  v4 = *(unsigned __int16 *)(a1 + 288);
  v10 = 0;
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v10, v4 + 6, 2u);
  v8 = v10 & 0xFFF8;
  v10 &= 0xFFF8u;
  if ( a2 )
  {
    v8 |= 1u;
    v10 = v8;
  }
  if ( a4 )
    v10 = v8 | 4;
  PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v10, *(unsigned __int16 *)(a1 + 288) + 6, 2u);
  return 0LL;
}
