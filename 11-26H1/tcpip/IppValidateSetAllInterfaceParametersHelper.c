/*
 * XREFs of IppValidateSetAllInterfaceParametersHelper @ 0x140086B80
 * Callers:
 *     IppValidateSetAllInterfaceParameters @ 0x140087B18 (IppValidateSetAllInterfaceParameters.c)
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 * Callees:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14014FA88 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     IppIsRouterDiscoveryCapable @ 0x140189B38 (IppIsRouterDiscoveryCapable.c)
 *     IppWouldAdvertise @ 0x14018A5C0 (IppWouldAdvertise.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceParametersHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  int v7; // edx
  char v10; // r11
  char v11; // si
  int v12; // eax
  int v13; // r14d
  int v14; // r9d
  char v15; // al
  char v16; // cl
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  int v20; // eax
  char v21; // di
  char v22; // al
  char v23; // al
  int v24; // eax
  int v25; // eax
  int v27; // r8d
  char v28; // r11
  int v29; // edx
  int v30; // r8d
  char v31; // r11

  v7 = a5;
  if ( a5 )
  {
    v10 = *(_BYTE *)(a5 + 393) & 1;
    v11 = (*(_BYTE *)(a5 + 393) & 2) != 0;
  }
  else if ( *(_DWORD *)(a1 + 68) == 2 )
  {
    v11 = 1;
    v10 = 1;
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }
  v12 = *(_DWORD *)(a2 + 28);
  if ( (v12 & 0x10) != 0 && !*(_BYTE *)(a3 + 5) )
    return 3221225485LL;
  if ( (v12 & 0x20) == 0 && ((*(_BYTE *)a3 + 1) & 0xFE) != 0 )
    return 3221225485LL;
  v13 = *(_DWORD *)(a3 + 20);
  if ( (unsigned int)(v13 + 1) > 3 )
    return 3221225485LL;
  v14 = *(_DWORD *)(a1 + 24);
  if ( v14 == 41 )
  {
    if ( ((*(_BYTE *)(a3 + 9) + 1) & 0xFE) != 0 || ((*(_BYTE *)(a3 + 231) + 1) & 0xFD) != 0 )
      return 3221225485LL;
    v15 = *(_BYTE *)(a3 + 8);
LABEL_10:
    if ( ((v15 + 1) & 0xFE) != 0 )
      return 3221225485LL;
    goto LABEL_11;
  }
  if ( !v14 )
  {
    v15 = *(_BYTE *)(a3 + 230);
    goto LABEL_10;
  }
LABEL_11:
  v16 = *(_BYTE *)(a3 + 7);
  if ( v16 != -1 && (v14 == 41 && v16 || a5 && v16 != *(_BYTE *)(a5 + 393) >> 7)
    || (unsigned int)(*(_DWORD *)(a3 + 24) + 1) > 4 )
  {
    return 3221225485LL;
  }
  v17 = *(_DWORD *)(a3 + 28);
  if ( *(_BYTE *)(a3 + 6) )
  {
    if ( v17 != -1 && a5 && v17 != *(_DWORD *)(a5 + 400) )
      return 3221225485LL;
  }
  else if ( v17 > 0x7FFFFFFF )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a3 + 32) <= 0x36EE80u )
  {
    v18 = *(_DWORD *)(a3 + 120);
    if ( !v18 || v18 >= *(unsigned __int16 *)(a1 + 19684) )
    {
      v19 = *(_DWORD *)(a3 + 124);
      if ( (v19 == -1 || v19 <= 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL))
        && (unsigned int)(*(_DWORD *)(a3 + 128) - 256) > 0xFFFFFEFE
        && (unsigned int)(*(_DWORD *)(a3 + 132) - 256) > 0xFFFFFEFE
        && (unsigned int)(*(_DWORD *)(a3 + 156) - 0x10000) > 0xFFFEFFFE )
      {
        v20 = *(_DWORD *)(a3 + 48);
        if ( (v20 == -1 || v20 == 2 || v14 != 41) && (unsigned int)(*(_DWORD *)(a3 + 184) + 1) <= 4 )
        {
          v21 = *(_BYTE *)a3;
          if ( (unsigned __int8)(*(_BYTE *)a3 - 1) > 0xFDu
            || (unsigned __int8)IppIsRouterDiscoveryCapable(a1, a5, a2, v13, *(_BYTE *)(a3 + 9)) )
          {
            v22 = *(_BYTE *)(a3 + 10);
            if ( v22 == -1
              || v22 == v10
              || !(unsigned __int8)IppIsRouterDiscoveryCapable(a1, v7, a2, v13, *(_BYTE *)(a3 + 9))
              || (unsigned __int8)IppWouldAdvertise(a1, v7, v27, v13, v28, v21) )
            {
              v23 = *(_BYTE *)(a3 + 11);
              if ( v23 == -1
                || v23 == v11
                || !(unsigned __int8)IppIsRouterDiscoveryCapable(a1, v7, a2, v13, *(_BYTE *)(a3 + 9))
                || (unsigned __int8)IppWouldAdvertise(a1, v29, v30, v13, v31, v21) )
              {
                v24 = *(_DWORD *)(a3 + 224);
                if ( v24 == -1 || (unsigned int)(v24 - 1) <= 3 )
                {
                  v25 = (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0
                      ? Feature_CLAT_DHCP_Option108__private_featureState & 1
                      : Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
                  if ( !v25 || a4 < 0xF8 || *(_DWORD *)(a1 + 24) != 41 || *(_BYTE *)(a3 + 240) == 0xFF )
                    return 0LL;
                }
              }
            }
          }
        }
      }
    }
  }
  return 3221225485LL;
}
