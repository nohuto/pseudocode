/*
 * XREFs of IoQuerySystemDeviceName
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExFreePoolWithTag
 *     IopFindSystemDevice
 *     IopRetrieveSystemDeviceName
 */

__int64 __fastcall IoQuerySystemDeviceName(int a1, _QWORD *a2, unsigned int a3, int *a4)
{
  __int64 (__fastcall *v5)(); // rcx
  __int64 v6; // rcx
  unsigned int SystemDeviceName; // ebx
  int SystemDevice; // ecx
  unsigned int v10; // eax
  PVOID P[3]; // [rsp+20h] [rbp-18h] BYREF

  P[0] = 0LL;
  switch ( a1 )
  {
    case 98:
      v5 = SyspartDirectGetSystemPartition;
      break;
    case 99:
      v5 = SyspartDirectGetSystemDisk;
      break;
    case 200:
      v5 = SyspartDirectGetFirmwareSystemPartition;
      break;
    default:
      return (unsigned int)-1073741821;
  }
  SystemDeviceName = IopRetrieveSystemDeviceName((__int64)v5, a2, a3, a4);
  if ( SystemDeviceName == -1073740718 && IopAmbiguousSystemDisk )
  {
    if ( a1 == 99 )
    {
      return (unsigned int)-1073740719;
    }
    else if ( a1 == 98 )
    {
      SystemDevice = IopFindSystemDevice(v6, P);
      if ( SystemDevice < 0 )
      {
        v10 = -1073740718;
        if ( SystemDevice == -1073740718 )
        {
          return (unsigned int)-1073740719;
        }
        return v10;
      }
      else
      {
        ExFreePoolWithTag(P[0], 0);
      }
    }
  }
  return SystemDeviceName;
}
