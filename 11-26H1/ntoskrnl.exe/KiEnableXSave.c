/*
 * XREFs of KiEnableXSave
 * Callers:
 *     KiConfigureDynamicProcessor
 *     KiInitializeKernel
 *     KiRestoreXSaveSupport
 * Callees:
 *     RtlGetEnabledExtendedFeatures
 *     RtlLocateExtendedFeature
 */

void __fastcall KiEnableXSave(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rdx
  __int64 v2; // r8
  unsigned __int64 ExtendedFeatureDisableFeatures; // rdx
  struct _KPRCB *CurrentPrcb; // rbx
  _CONTEXT *Context; // rdx
  unsigned int ContextFlagsInit; // ecx
  __int64 P3Home_low; // r8
  unsigned __int64 v8; // rax

  v1 = __readcr4();
  v2 = v1 & 0x40000;
  if ( _bittest64(&KeFeatureBits, 0x17u) )
  {
    if ( !v2 )
    {
      __writecr4(v1 | 0x40000);
    }
    __asm { xsetbv }
    if ( KeEnabledSupervisorXStateFeatures )
    {
      __writemsr(0xDA0u, KeEnabledSupervisorXStateFeatures);
    }
    if ( _bittest64(&KeFeatureBits, 0x37u) )
    {
      if ( a1 )
      {
        ExtendedFeatureDisableFeatures = *a1;
      }
      else
      {
        ExtendedFeatureDisableFeatures = SharedUserData.XState.ExtendedFeatureDisableFeatures;
      }
      __writemsr(0x1C4u, ExtendedFeatureDisableFeatures);
    }
  }
  else if ( v2 )
  {
    __writecr4(v1 & 0xFFFFFFFFFFFBFFFFuLL);
  }
  if ( _bittest64(&KeFeatureBits, 0x17u) )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    Context = CurrentPrcb->Context;
    if ( Context != &CurrentPrcb->ProcessorState.ContextFrame )
    {
      ContextFlagsInit = CurrentPrcb->ContextFlagsInit;
      CurrentPrcb->ContextFlagsInit = ContextFlagsInit | 0x100040;
      P3Home_low = SLODWORD(Context[1].P3Home);
      CurrentPrcb->ContextXStateHeader = (_XSAVE_AREA_HEADER *)((char *)&Context[1] + P3Home_low);
      if ( (_BYTE)KiKernelCetEnabled )
      {
        CurrentPrcb->ContextFlagsInit = ContextFlagsInit | 0x1000C0;
        CurrentPrcb->ContextKernelCet = (_KERNEL_CET_CONTEXT *)((char *)&Context[1] + SLODWORD(Context[1].P4Home));
      }
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v8 = (KeEnabledSupervisorXStateFeatures | SharedUserData.XState.EnabledFeatures) & 0xFFFFFFFFFFFFFFFCuLL;
        CurrentPrcb->CompactionMaskInit = v8;
        *(unsigned __int64 *)((char *)&Context[1].P2Home + P3Home_low) = v8 | 0x8000000000000000uLL;
      }
      if ( RtlGetEnabledExtendedFeatures(0x80000uLL) )
      {
        CurrentPrcb->ContextApxFState = (_XSAVE_APX_F_FORMAT *)RtlLocateExtendedFeature(
                                                                 (PCONTEXT_EX)&CurrentPrcb->Context[1],
                                                                 0x13u,
                                                                 0LL);
      }
    }
  }
}
