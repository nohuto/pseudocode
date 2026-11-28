/*
 * XREFs of PciDeviceQueryAtomics @ 0x14001DBBC
 * Callers:
 *     PciDeviceEnableAtomics @ 0x14001DB14 (PciDeviceEnableAtomics.c)
 *     PciDeviceAssembleCustomProperties @ 0x1400A1B8C (PciDeviceAssembleCustomProperties.c)
 * Callees:
 *     PciWalkDevicePath @ 0x14001E5A0 (PciWalkDevicePath.c)
 *     PciIsDeviceFeatureEnabled @ 0x14009944C (PciIsDeviceFeatureEnabled.c)
 */

__int64 __fastcall PciDeviceQueryAtomics(int *a1, _BYTE *a2)
{
  int v3; // eax
  int v5; // eax
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = *a1;
  v7 = 0LL;
  if ( (!v3 || v3 == 9) && (unsigned int)PciIsDeviceFeatureEnabled(*((_QWORD *)a1 + 1), L"AtomicsOptIn") == 2 )
  {
    v5 = *a1;
    *a2 = 1;
    if ( v5 == 9 )
    {
      result = PciWalkDevicePath(*((_QWORD *)a1 + 1), PciWalkDevicePathCheckAtomicOpCallback, a2, &v7);
      if ( (int)result < 0 || (result = v7) == 0 )
      {
        *a2 = 0;
        return result;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 920LL) & 0xC0000) != 0xC0000LL )
        *a2 = 0;
    }
  }
  return 0LL;
}
