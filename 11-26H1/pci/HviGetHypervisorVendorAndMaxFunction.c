/*
 * XREFs of HviGetHypervisorVendorAndMaxFunction @ 0x14003DDD4
 * Callers:
 *     HviGetHardwareFeatures @ 0x14003DD24 (HviGetHardwareFeatures.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x1400204AC (HviIsAnyHypervisorPresent.c)
 */

char HviGetHypervisorVendorAndMaxFunction()
{
  _DWORD *v1; // r10

  LOBYTE(_RAX) = HviIsAnyHypervisorPresent();
  if ( (_BYTE)_RAX )
  {
    _RAX = 0x40000000LL;
    __asm { cpuid }
    *v1 = _RAX;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0LL;
    *((_QWORD *)v1 + 1) = 0LL;
  }
  return _RAX;
}
