/*
 * XREFs of HviGetEnlightenmentInformation
 * Callers:
 *     HviGetImplementedPhysicalBits
 *     HvlpDetermineEnlightenments
 *     HvlQueryDetailInfo
 *     KiComputeDispatchInterruptCost
 *     KiDetectHardwareSpecControlFeatures
 *     RtlpInitFunctionOverrideCapabilities
 * Callees:
 *     HviIsHypervisorMicrosoftCompatible
 */

char __fastcall HviGetEnlightenmentInformation(_DWORD *a1)
{
  LOBYTE(_RAX) = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)_RAX )
  {
    _RAX = 1073741828LL;
    __asm { cpuid }
    *a1 = _RAX;
    a1[1] = _RBX;
    a1[2] = _RCX;
    a1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
  }
  return _RAX;
}
