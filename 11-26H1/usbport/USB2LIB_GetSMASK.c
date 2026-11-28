/*
 * XREFs of USB2LIB_GetSMASK @ 0x18002EC50
 * Callers:
 *     USBPORT_AllocateBandwidthUSB20 @ 0x180020480 (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_Rebalance @ 0x18002F3A0 (USBPORT_Rebalance.c)
 *     USBPORT_RebalanceEndpoints @ 0x18002F62C (USBPORT_RebalanceEndpoints.c)
 * Callees:
 *     ConvertBtoHFrame @ 0x18002E7D4 (ConvertBtoHFrame.c)
 */

char __fastcall USB2LIB_GetSMASK(__int64 a1)
{
  unsigned __int8 v1; // dl
  int v2; // r10d
  char v3; // cl
  __int64 v4; // r11
  char v5; // dl
  __int64 v6; // r8
  char v7; // al
  char v9; // [rsp+30h] [rbp+8h] BYREF
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_BYTE *)(a1 + 47);
  if ( (*(_DWORD *)(a1 + 24) & 0x60) == 0x40 )
  {
    return 1 << v1;
  }
  else
  {
    v3 = *(_BYTE *)(a1 + 46);
    v9 = 0;
    ConvertBtoHFrame(v3, v1, &v10, &v9);
    if ( (*(_DWORD *)(v4 + 48) & 0xF) != 0 )
    {
      v5 = v9;
      v6 = *(_DWORD *)(v4 + 48) & 0xF;
      do
      {
        v7 = v5++;
        v2 = (unsigned __int8)v2 | (1 << v7);
        --v6;
      }
      while ( v6 );
    }
  }
  return v2;
}
