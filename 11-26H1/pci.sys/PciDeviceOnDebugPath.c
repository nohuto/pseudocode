/*
 * XREFs of PciDeviceOnDebugPath
 * Callers:
 *     PciProcessInitialConfig
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciGetSavedSlotInformation
 */

char __fastcall PciDeviceOnDebugPath(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  char v5; // al
  __int64 v6; // r8
  _DWORD *v7; // rdx
  int v8; // r8d
  char *j; // rdx
  char *i; // rdx
  int v11; // r8d
  unsigned int v12; // ecx
  unsigned int v13; // eax
  _BYTE v15[288]; // [rsp+30h] [rbp-138h] BYREF

  memset(v15, 0, sizeof(v15));
  if ( PciDebugPortsCount )
  {
    v5 = *(_BYTE *)(a1 + 52);
    if ( v5 == 1 || v5 == 2 )
    {
      for ( i = (char *)PciDebugPorts; i < (char *)PciDebugPorts + 12 * PciDebugPortsCount; i += 12 )
      {
        if ( (*(_BYTE *)(a1 + 1712) & 2) != 0 )
        {
          v11 = *((_DWORD *)i + 1);
          if ( ((*(_DWORD *)(a1 + 32) ^ v11) & 0xFFFF00) == 0 )
          {
            v12 = *(unsigned __int8 *)(a2 + 22);
            if ( (unsigned __int8)v11 >= v12 )
            {
              v13 = *(unsigned __int8 *)(a2 + 23);
              if ( (unsigned __int8)v11 <= v13 && (_BYTE)v12 && (_BYTE)v13 )
              {
                return 1;
              }
            }
          }
        }
      }
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 144);
      v7 = *(_DWORD **)(v6 + 176);
      if ( !v7 )
      {
        v8 = *(_DWORD *)(v6 + 324);
LABEL_10:
        for ( j = (char *)PciDebugPorts; j < (char *)PciDebugPorts + 12 * PciDebugPortsCount; j += 12 )
        {
          if ( *((_DWORD *)j + 1) == v8 && *((_DWORD *)j + 2) == *(_DWORD *)(a1 + 36) )
          {
            return 1;
          }
        }
        return 0;
      }
      if ( (int)PciGetSavedSlotInformation(
                  *(_QWORD *)(*(_QWORD *)v7 + 136LL),
                  v7[2],
                  (const WCHAR *)L"BiosConfig",
                  v4,
                  v15) >= 0
        && v15[22]
        && v15[23] )
      {
        v8 = v15[22] | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL) >> 8) << 8);
        goto LABEL_10;
      }
    }
  }
  return 0;
}
