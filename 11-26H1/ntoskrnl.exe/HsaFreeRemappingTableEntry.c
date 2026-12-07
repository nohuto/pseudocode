/*
 * XREFs of HsaFreeRemappingTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExtEnvCriticalFailure
 *     ExtEnvFreeMemory
 *     ExtEnvFreePhysicalMemory
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 *     HsaGetDeviceAperture
 *     HsaUpdateRemappingTableInDeviceTableEntry
 *     memset_0
 */

__int64 __fastcall HsaFreeRemappingTableEntry(unsigned __int64 *a1, unsigned int a2, int a3)
{
  unsigned __int64 v3; // r14
  char *DeviceAperture; // rbx
  __int64 result; // rax
  char v8; // bp
  bool v9; // zf
  unsigned __int64 v10; // xmm6_8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int128 v13; // [rsp+30h] [rbp-58h]
  __int128 v14; // [rsp+40h] [rbp-48h]

  v13 = 0LL;
  v3 = 0LL;
  LODWORD(v14) = 0;
  if ( a2 >> 9 >= HsaAllocatedDeviceApertures || a3 + (a2 & 0x1FF) > 0x200 )
  {
    return 3221225485LL;
  }
  DeviceAperture = (char *)HsaGetDeviceAperture(a2);
  if ( *(unsigned __int64 **)DeviceAperture != a1 )
  {
    return 3221225702LL;
  }
  v8 = 0;
  byte_140F88898 = HalpAcquireHighLevelLock(&qword_140F88890);
  v9 = *((_DWORD *)DeviceAperture + 12) == a3;
  *((_DWORD *)DeviceAperture + 12) -= a3;
  if ( v9 )
  {
    HsaUpdateRemappingTableInDeviceTableEntry(
      a1,
      (unsigned int *)DeviceAperture + 13,
      (__int64)&HsaSharedRemappingTable);
    v10 = *((_QWORD *)DeviceAperture + 5);
    v13 = *(_OWORD *)(DeviceAperture + 8);
    v14 = *(_OWORD *)(DeviceAperture + 24);
    memset_0(DeviceAperture, 0, 0x40uLL);
    v8 = 1;
    v3 = v10;
  }
  HalpReleaseHighLevelLock(&qword_140F88890, byte_140F88898);
  result = 0LL;
  if ( v8 )
  {
    if ( *((_QWORD *)&v13 + 1) == *((_QWORD *)&HsaSharedRemappingTable + 1) )
    {
      ExtEnvCriticalFailure(v11, 0LL, 0LL, 0LL, 0LL);
    }
    ExtEnvFreePhysicalMemory(v11, *((void **)&v13 + 1), v14, 1u);
    ExtEnvFreeMemory(v12, v3);
    return 0LL;
  }
  return result;
}
