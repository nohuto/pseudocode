/*
 * XREFs of ExpressCompatibilitySaveExtendedCapabilities @ 0x1C0049458
 * Callers:
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004955C (ExpressInitializeNewCompatibilityPort.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciResizableBarInitialize @ 0x1C003DE30 (PciResizableBarInitialize.c)
 */

__int64 __fastcall ExpressCompatibilitySaveExtendedCapabilities(__int64 a1)
{
  unsigned __int16 v2; // bx
  __int64 v3; // rsi
  unsigned __int16 v5; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int16 v6; // [rsp+4Ah] [rbp+12h]
  char v7; // [rsp+50h] [rbp+18h] BYREF
  __int16 v8; // [rsp+54h] [rbp+1Ch]

  v2 = 256;
  while ( v2 >= 0x100u && (v2 & 3) == 0 && v2 <= 0xFFCu )
  {
    v3 = *(_QWORD *)(a1 + 8);
    PciReadDeviceConfig(v3, &v5, v2, 4u);
    switch ( v5 )
    {
      case 1u:
        *(_WORD *)(a1 + 40) = v2;
        break;
      case 0xBu:
        PciReadDeviceConfig(v3, &v7, v2, 8u);
        if ( *(_WORD *)(v3 + 32) == 0x8086 && v8 == 4660 && !*(_WORD *)(a1 + 42) )
          *(_WORD *)(a1 + 42) = v2;
        break;
      case 0x15u:
        PciResizableBarInitialize(v3, v2);
        break;
      case 0xFFFFu:
        return v2 != 256 ? 0xC000009C : 0;
    }
    v2 = v6 >> 4;
    if ( !(v6 >> 4) )
      return 0LL;
  }
  return 3221225628LL;
}
