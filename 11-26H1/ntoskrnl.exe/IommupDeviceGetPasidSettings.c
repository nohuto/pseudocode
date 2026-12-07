/*
 * XREFs of IommupDeviceGetPasidSettings
 * Callers:
 *     HalpIommuCreateDevice
 *     IommupDeviceEnableSvm
 * Callees:
 *     IommupGetDeviceCreationConfigEntry
 */

__int64 __fastcall IommupDeviceGetPasidSettings(__int64 *a1, char *a2, char *a3, _BYTE *a4)
{
  char v4; // bl
  unsigned int v5; // r11d
  char v6; // di
  char v7; // r10
  __int64 *DeviceCreationConfigEntry; // rax
  int v10; // ecx
  __int64 result; // rax

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( a1 )
  {
    DeviceCreationConfigEntry = IommupGetDeviceCreationConfigEntry(a1, 3);
    if ( DeviceCreationConfigEntry )
    {
      v10 = *((_DWORD *)DeviceCreationConfigEntry + 6);
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          v4 = 1;
        }
        else
        {
          v5 = -1073741776;
        }
      }
      else
      {
        v6 = 1;
      }
      v7 = *((_BYTE *)DeviceCreationConfigEntry + 28);
    }
  }
  *a4 = v7;
  result = v5;
  *a2 = v4;
  *a3 = v6;
  return result;
}
