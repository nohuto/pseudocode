/*
 * XREFs of PciGetDeviceD3ColdCapability @ 0x14009AD80
 * Callers:
 *     PciSetDeviceD3ColdPropertyData @ 0x14009AD28 (PciSetDeviceD3ColdPropertyData.c)
 *     PciDeviceAssembleCustomProperties @ 0x1400A1B8C (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetDeviceD3ColdCapability(__int64 a1)
{
  unsigned int v1; // edx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  __int64 v6; // rax
  int v7; // edx
  __int64 v8; // rcx
  int v9; // eax

  v1 = 0;
  if ( *(_BYTE *)(a1 + 52) == 1 && _bittest64((const signed __int64 *)(a1 + 1744), 0x32u) )
  {
    return 4;
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 1420);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            v6 = *(_QWORD *)(a1 + 144);
            v7 = 4;
            while ( v6 )
            {
              v8 = *(_QWORD *)(v6 + 136);
              if ( v8 && !*(_QWORD *)(v8 + 176) )
              {
                if ( *(int *)(v6 + 428) > 1 )
                  v7 = 12;
                break;
              }
              v6 = *(_QWORD *)(v6 + 136);
            }
            v9 = 1024;
            if ( *(_DWORD *)(a1 + 1632) != 2 )
              v9 = 512;
            return v9 | (unsigned int)v7;
          }
        }
        else
        {
          v1 = 1026;
          if ( *(_DWORD *)(a1 + 1632) != 1 )
            return 2;
        }
      }
      else
      {
        return 514;
      }
    }
    else
    {
      return 258;
    }
  }
  return v1;
}
