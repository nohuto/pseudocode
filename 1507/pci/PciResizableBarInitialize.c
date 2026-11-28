/*
 * XREFs of PciResizableBarInitialize @ 0x1C003DE30
 * Callers:
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C00338B8 (ExpressSaveExtendedPortCapabilityPointers.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C0049458 (ExpressCompatibilitySaveExtendedCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     PciResizableBarGetInfoPtr @ 0x1C0008648 (PciResizableBarGetInfoPtr.c)
 */

__int64 __fastcall PciResizableBarInitialize(__int64 a1, unsigned __int16 a2)
{
  unsigned __int8 i; // [rsp+20h] [rbp-68h]
  unsigned int v4; // [rsp+24h] [rbp-64h]
  unsigned int v5; // [rsp+28h] [rbp-60h]
  _WORD *InfoPtr; // [rsp+30h] [rbp-58h]
  int v7; // [rsp+38h] [rbp-50h]
  _BYTE v8[8]; // [rsp+40h] [rbp-48h] BYREF
  _DWORD v9[12]; // [rsp+48h] [rbp-40h]
  int v10; // [rsp+4Ch] [rbp-3Ch] BYREF

  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  if ( !InfoPtr )
    return 0LL;
  *InfoPtr = a2;
  PciReadDeviceConfig(a1, v8, a2, 0xCu);
  v4 = LOBYTE(v9[0]) >> 5;
  if ( v4 > 6 )
    v4 = 6;
  if ( v4 > 1 )
    PciReadDeviceConfig(a1, &v10, a2 + 12, 8 * (v4 - 1));
  for ( i = 0; i < v4; ++i )
  {
    v7 = (*(_DWORD *)&v8[8 * i + 4] >> 4) & 0xFFFFF;
    v5 = v9[2 * i] & 7;
    if ( v7 && v5 < 6 && !*(_DWORD *)&InfoPtr[2 * v5 + 2] )
    {
      *(_DWORD *)&InfoPtr[2 * v5 + 2] = v7;
      *((_BYTE *)InfoPtr + v5 + 28) = i;
    }
  }
  return 0LL;
}
