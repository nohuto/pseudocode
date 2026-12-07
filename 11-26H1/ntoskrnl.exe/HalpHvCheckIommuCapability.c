/*
 * XREFs of HalpHvCheckIommuCapability
 * Callers:
 *     HalpIommuInitDiscard
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HviGetHardwareFeatures
 */

_QWORD *HalpHvCheckIommuCapability()
{
  _QWORD *result; // rax
  __int128 v11; // [rsp+20h] [rbp-30h] BYREF
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+40h] [rbp-10h]

  v11 = 0LL;
  HalpHvIommu = 0;
  if ( HalpHvCpuManager )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
    _RAX = 1073741827LL;
    HalpHvIommuDeviceDomain = (_RDX & 0x1000000) != 0;
    __asm { cpuid }
    *(_QWORD *)&v12 = __PAIR64__(_RBX, _RAX);
    HalpHvParaVirtIommuDomain = (_RDX & 0x2000000) != 0;
    *((_QWORD *)&v12 + 1) = (unsigned int)_RCX;
  }
  v13 = 0;
  v12 = 0LL;
  if ( qword_140FBC378 )
  {
    guard_dispatch_icall_no_overrides((__int64)&v12);
  }
  HviGetHardwareFeatures((__int64)&v11);
  if ( HalpPrebootMode || (v11 & 0x20) != 0 || (result = (_QWORD *)(v12 & 5), (_BYTE)result == 5) )
  {
    result = (_QWORD *)HalIommuDispatch;
    HalpHvIommu = 1;
    *(_QWORD *)(HalIommuDispatch + 8) = IommuHvGetConfiguration;
    result[5] = IommuHvSetAddressSpace;
    result[9] = IommuHvFlushTb;
    result[10] = IommuHvFlushAllPasid;
    result[16] = IommuHvDevicePowerChange;
  }
  return result;
}
