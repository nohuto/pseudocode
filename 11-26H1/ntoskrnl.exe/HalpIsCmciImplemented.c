/*
 * XREFs of HalpIsCmciImplemented
 * Callers:
 *     HalpCorrectErrSrc
 *     HalpInitializeCmc
 *     HalpMcaResumeProcessorConfig
 *     HalpMcaSetFeatureFlags
 * Callees:
 *     HalpGetCpuVendor
 *     HalpInterruptIsCmciSupported
 *     HalpInterruptIsDeferredErrorSupported
 */

char __fastcall HalpIsCmciImplemented(__int64 a1, __int64 a2, __int64 a3)
{
  char CpuVendor; // al
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  bool IsCmciSupported; // bl
  signed __int32 v9[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( !HalpCmciImplementationChecked )
  {
    CpuVendor = HalpGetCpuVendor(a1, a2, a3);
    if ( CpuVendor == 2 )
    {
      IsCmciSupported = HalpInterruptIsCmciSupported(v5, v4, v6);
    }
    else if ( CpuVendor == 1 )
    {
      IsCmciSupported = HalpInterruptIsCmciSupported(v5, v4, v6);
      if ( IsCmciSupported )
      {
        HalpDeferredErrorInterruptPresent = HalpInterruptIsDeferredErrorSupported();
      }
    }
    else
    {
      IsCmciSupported = 0;
    }
    HalpCmciImplementationPresent = IsCmciSupported;
    _InterlockedOr(v9, 0);
    HalpCmciImplementationChecked = 1;
  }
  return HalpCmciImplementationPresent;
}
