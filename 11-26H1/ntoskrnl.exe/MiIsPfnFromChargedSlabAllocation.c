/*
 * XREFs of MiIsPfnFromChargedSlabAllocation
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiDeleteShadowStackPtes
 *     MiGetBadPageResources
 *     MiInitializeBootShadowStackPage
 *     MiUpdateBootHpatPagesInUse
 *     MmAllocateIndependentPagesEx
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmFreeIndependentPages
 * Callees:
 *     MiGetPfnSlabType
 */

__int64 __fastcall MiIsPfnFromChargedSlabAllocation(__int64 a1)
{
  __int64 v1; // r8

  if ( (unsigned int)MiGetPfnSlabType(a1) == 9 )
  {
    return 0LL;
  }
  else
  {
    return *(unsigned __int8 *)(qword_140E3D480 + 2 * ((unsigned __int64)((v1 + 0x220000000000LL) / 48) >> 9) + 1) >> 7;
  }
}
