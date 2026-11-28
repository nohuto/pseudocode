/*
 * XREFs of PciType0_GetResources @ 0x140019310
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x140019488 (PciKsrGetValidData.c)
 *     PciGetResourcesForVfs @ 0x14001967C (PciGetResourcesForVfs.c)
 *     PciResourceFromBar @ 0x1400197A0 (PciResourceFromBar.c)
 *     PciResourceFromRomBar @ 0x14003A34C (PciResourceFromRomBar.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciType0_GetResources(__int64 a1, char *a2)
{
  __int64 i; // rbx
  __int64 v5; // r10
  char v6; // cl
  __int64 v7; // rdx
  __int64 result; // rax
  _DWORD v9[20]; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v11; // [rsp+A8h] [rbp+38h] BYREF

  memset(v9, 0, 0x48uLL);
  v10 = 0;
  memset(a2, 0, 0x104uLL);
  v11 = 0LL;
  if ( (unsigned __int8)PciKsrGetValidData(a1, &v11, &v10) && v10 == 1 )
    LOWORD(v9[1]) = *(_WORD *)(v11 + 8);
  else
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v9[1], 4u, 2u);
  if ( (v9[1] & 3) == 0 )
    return 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v9[4], 0x10u, 0x18u);
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v9[12], 0x30u, 4u);
  for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
  {
    v5 = 32LL * (unsigned int)i;
    v6 = *(_BYTE *)(v5 + a1 + 761);
    if ( v6 && (((v6 - 3) & 0xFB) != 0 || (v9[1] & 2) != 0) && (v6 != 1 || (v9[1] & 1) != 0) )
    {
      v7 = (unsigned int)i >= 5 ? 0LL : (unsigned int)v9[(unsigned int)(i + 1) + 4];
      result = PciResourceFromBar((unsigned int)v9[i + 4], v7, v5 + a1 + 760, &a2[20 * i]);
      if ( (int)result < 0 )
        return result;
    }
  }
  if ( (v9[1] & 2) == 0 )
    return PciGetResourcesForVfs(a1, a2);
  if ( (v9[12] & 1) == 0 )
    return PciGetResourcesForVfs(a1, a2);
  result = PciResourceFromRomBar(v9[12], a1 + 952, a2 + 120);
  if ( (int)result >= 0 )
    return PciGetResourcesForVfs(a1, a2);
  return result;
}
