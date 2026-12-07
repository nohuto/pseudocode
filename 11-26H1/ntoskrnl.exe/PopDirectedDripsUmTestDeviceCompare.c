/*
 * XREFs of PopDirectedDripsUmTestDeviceCompare
 * Callers:
 *     <none>
 * Callees:
 *     PopDirectedDripsUmGetDeviceInstancePath
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall PopDirectedDripsUmTestDeviceCompare(_RTL_AVL_TABLE *Table, _DWORD *FirstStruct, PVOID SecondStruct)
{
  _DWORD *v3; // r8
  const WCHAR *DeviceInstancePath; // rax
  PCWCH v5; // r10
  LONG v6; // eax
  SIZE_T String2Length; // [rsp+48h] [rbp+10h] BYREF
  SIZE_T String1Length; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(String1Length) = 0;
  LODWORD(String2Length) = 0;
  PopDirectedDripsUmGetDeviceInstancePath(FirstStruct, &String1Length);
  DeviceInstancePath = (const WCHAR *)PopDirectedDripsUmGetDeviceInstancePath(v3, &String2Length);
  v6 = RtlCompareUnicodeStrings(v5, (unsigned int)String1Length, DeviceInstancePath, (unsigned int)String2Length, 1u);
  if ( v6 >= 0 )
  {
    return 2 - (unsigned int)(v6 != 0);
  }
  else
  {
    return 0LL;
  }
}
