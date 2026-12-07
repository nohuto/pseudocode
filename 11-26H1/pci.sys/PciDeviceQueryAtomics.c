/*
 * XREFs of PciDeviceQueryAtomics
 * Callers:
 *     PciDeviceAssembleCustomProperties
 *     PciDeviceEnableAtomics
 * Callees:
 *     PciIsDeviceFeatureEnabled
 *     PciWalkDevicePath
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
      result = PciWalkDevicePath(
                 *((_QWORD *)a1 + 1),
                 (__int64 (__fastcall *)(__int64, __int64))PciWalkDevicePathCheckAtomicOpCallback,
                 (__int64)a2,
                 &v7);
      if ( (int)result < 0 || (result = v7) == 0 )
      {
        *a2 = 0;
        return result;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 176) + 920LL) & 0xC0000) != 0xC0000LL )
      {
        *a2 = 0;
      }
    }
  }
  return 0LL;
}
