/*
 * XREFs of PciSaveCapabilityPointers @ 0x1400914E0
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciCfgGetCapabilityRegistersToCapture @ 0x140091764 (PciCfgGetCapabilityRegistersToCapture.c)
 */

__int64 __fastcall PciSaveCapabilityPointers(__int64 a1, PRTL_BITMAP BitMapHeader)
{
  unsigned int v4; // r8d
  unsigned __int8 v5; // di
  unsigned __int8 v6; // al
  int v7; // r9d
  __int64 result; // rax
  unsigned int v9; // eax
  unsigned __int8 v10; // al
  unsigned __int8 v11[4]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int8 v12[4]; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned __int8 v13[4]; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+48h] [rbp-18h]

  v11[0] = 0;
  *(_WORD *)v12 = 0;
  v15 = 0LL;
  v16 = 0;
  v14 = 0;
  *(_WORD *)v13 = 0;
  PciReadDeviceConfig(a1, v13, 6u, 2u);
  if ( (v13[0] & 0x10) != 0 )
  {
    if ( !*(_BYTE *)(a1 + 52) || *(_BYTE *)(a1 + 52) == 1 )
    {
      v4 = 52;
      v5 = 64;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 52) != 2 )
        return 3221225485LL;
      v5 = 72;
      v4 = 20;
    }
    PciReadDeviceConfig(a1, v11, v4, 1u);
    v6 = v11[0];
    *(_BYTE *)(a1 + 54) = v11[0];
    while ( 1 )
    {
      if ( !v6 )
        return 0LL;
      if ( v6 < v5 || (v6 & 3) != 0 || v6 == 0xFF )
        return 3221225862LL;
      PciReadDeviceConfig(a1, v12, v6, 2u);
      if ( v12[0] > 0xDu )
      {
        switch ( v12[0] )
        {
          case 0xEu:
            goto LABEL_46;
          case 0x10u:
            *(_BYTE *)(a1 + 64) = v11[0];
            break;
          case 0x11u:
            v10 = v11[0];
            if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x26u) )
              v10 = 0;
            *(_BYTE *)(a1 + 61) = v10;
            break;
          case 0x13u:
            *(_BYTE *)(a1 + 59) = v11[0];
            break;
          case 0x15u:
            *(_BYTE *)(a1 + 65) = v11[0];
            break;
        }
      }
      else
      {
        switch ( v12[0] )
        {
          case 0xDu:
            if ( *(_BYTE *)(a1 + 52) == 1 )
              *(_BYTE *)(a1 + 56) = v11[0];
            break;
          case 1u:
            *(_BYTE *)(a1 + 55) = v11[0];
            break;
          case 2u:
LABEL_46:
            *(_BYTE *)(a1 + 57) = v11[0];
            break;
          case 5u:
            *(_BYTE *)(a1 + 60) = v11[0];
            break;
          case 7u:
            *(_BYTE *)(a1 + 58) = v11[0];
            break;
          default:
            if ( v12[0] == 8 && (int)EmClientQueryRuleState(&GUID_EM_CPU_TYPE_AMD, &v14) >= 0 && v14 == 2 )
            {
              v9 = v11[0];
              if ( !*(_BYTE *)(a1 + 62) )
                *(_BYTE *)(a1 + 62) = v11[0];
              PciReadDeviceConfig(a1, (unsigned __int8 *)&v15, v9, 4u);
              if ( (WORD1(v15) & 0xF800) == 0xA800 )
                *(_BYTE *)(a1 + 63) = v11[0];
            }
            break;
        }
      }
      LOBYTE(v7) = 1;
      result = PciCfgGetCapabilityRegistersToCapture(a1, v11[0], v12[0], v7, BitMapHeader);
      if ( (int)result < 0 )
        return result;
      v6 = v12[1];
      v11[0] = v12[1];
    }
  }
  return 0LL;
}
