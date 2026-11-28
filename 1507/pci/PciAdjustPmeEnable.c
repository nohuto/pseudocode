/*
 * XREFs of PciAdjustPmeEnable @ 0x1C0007D38
 * Callers:
 *     PciPmeInterface_UpdateEnable @ 0x1C0007D20 (PciPmeInterface_UpdateEnable.c)
 *     PciDisablePme @ 0x1C0011128 (PciDisablePme.c)
 *     PciEnablePme @ 0x1C00111DC (PciEnablePme.c)
 *     PciPmeInterface_ClearPmeStatus @ 0x1C0011230 (PciPmeInterface_ClearPmeStatus.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciAdjustPmeEnable(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  __int16 v7; // di
  __int64 v8; // rax
  __int16 v9; // [rsp+40h] [rbp+8h] BYREF

  result = *(unsigned int *)(a1 + 1440);
  if ( (result & 0x20000000) == 0 )
  {
    HIBYTE(v7) = 0;
    if ( !a3 )
    {
      if ( a2 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x1000uLL);
      else
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 1424), 0xFFFFFFFFFFFFEFFFuLL);
    }
    if ( *(_DWORD *)(a1 + 1196) == 3 && *(_DWORD *)(a1 + 1024) == 4 )
    {
      v8 = *(_QWORD *)(a1 + 80);
      if ( *(_QWORD *)(v8 + 96) )
      {
        result = *(unsigned int *)(v8 + 608);
        if ( (result & 0x100) == 0 )
          return result;
      }
      else
      {
        result = *(unsigned int *)(a1 + 1424);
        if ( (result & 0x20000000) != 0 )
          return result;
      }
    }
    PciReadDeviceConfig(a1, &v9, *(unsigned __int8 *)(a1 + 47) + 4, 2u);
    if ( !a3 )
    {
      LOBYTE(v7) = a2 != 0;
      v9 ^= (v9 ^ (v7 << 8)) & 0x100;
    }
    return PciWriteDeviceConfig(a1, (__int64)&v9, (unsigned int)*(unsigned __int8 *)(a1 + 47) + 4, 2);
  }
  return result;
}
