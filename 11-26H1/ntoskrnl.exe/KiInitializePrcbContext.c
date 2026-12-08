/*
 * XREFs of KiInitializePrcbContext
 * Callers:
 *     KeStartAllProcessors
 *     KiCompleteBootProcessorContextInitialization
 *     KiStartDynamicProcessor
 * Callees:
 *     memset_0
 *     MmAllocateIndependentPages
 *     RtlGetEnabledExtendedFeatures
 *     RtlLocateExtendedFeature
 */

__int64 __fastcall KiInitializePrcbContext(struct _KPRCB *a1, int a2)
{
  char v2; // r8
  void *v4; // rdi
  unsigned int v5; // eax
  size_t v6; // rsi
  void *IndependentPages; // rax
  __int64 v9; // rdx
  int v10; // r11d
  _XSAVE_AREA *v11; // rcx
  int v12; // r11d
  unsigned __int64 v13; // rdx
  int v14; // eax
  _CONTEXT *Context; // rdx
  __int64 P3Home_low; // r8
  unsigned __int64 v17; // rax

  v2 = 0;
  if ( (KeFeatureBits & 0x800000) != 0 )
  {
    v4 = 0LL;
    v5 = KeXStateLength + KiXSaveAreaLengthFull + 63 + ((_BYTE)KiKernelCetEnabled != 0 ? 862 : 830);
    if ( v5 )
    {
      v6 = v5;
      IndependentPages = (void *)MmAllocateIndependentPages(v5, a2);
      v4 = IndependentPages;
      if ( !IndependentPages )
      {
        return 3221225626LL;
      }
      memset_0(IndependentPages, 0, v6);
    }
    v9 = (unsigned int)KiXSaveAreaLengthFull;
    v10 = KeXStateLength;
    v11 = (_XSAVE_AREA *)(((unsigned __int64)v4 + 63) & 0xFFFFFFFFFFFFFFC0uLL);
    a1->ExtendedState = v11;
    v12 = v10 - 512;
    v13 = ((unsigned __int64)&v11->LegacyState.Reserved2 + v9 + 1) & 0xFFFFFFFFFFFFFFF0uLL;
    v2 = 1;
    *(_DWORD *)(v13 + 1240) = -1232;
    *(_DWORD *)(v13 + 1244) = 1232;
    *(_DWORD *)(v13 + 1252) = v12;
    *(_DWORD *)(v13 + 1232) = -1232;
    *(_DWORD *)(v13 + 1248) = ((v13 + 1327) & 0xFFFFFFC0) - (v13 + 1232);
    *(_DWORD *)(v13 + 1236) = ((v13 + 1327) & 0xFFFFFFC0) - v13 + v12;
    if ( (_BYTE)KiKernelCetEnabled )
    {
      *(_DWORD *)(v13 + 1260) = 24;
      v14 = ((((v13 + 1327) & 0xFFFFFFC0) + v12 + 7) & 0xFFFFFFF8) - (v13 + 1232);
      *(_DWORD *)(v13 + 1256) = v14;
      *(_DWORD *)(v13 + 1236) = v14 + 1256;
    }
    a1->Context = (_CONTEXT *)v13;
  }
  a1->ContextFlagsInit = 1048587;
  if ( v2 && !a1->Number )
  {
    Context = a1->Context;
    a1->ContextFlagsInit = 1048651;
    P3Home_low = SLODWORD(Context[1].P3Home);
    a1->ContextXStateHeader = (_XSAVE_AREA_HEADER *)((char *)&Context[1] + P3Home_low);
    if ( (_BYTE)KiKernelCetEnabled )
    {
      a1->ContextFlagsInit = 1048779;
      a1->ContextKernelCet = (_KERNEL_CET_CONTEXT *)((char *)&Context[1] + SLODWORD(Context[1].P4Home));
    }
    if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      v17 = (KeEnabledSupervisorXStateFeatures | SharedUserData.XState.EnabledFeatures) & 0xFFFFFFFFFFFFFFFCuLL;
      a1->CompactionMaskInit = v17;
      *(unsigned __int64 *)((char *)&Context[1].P2Home + P3Home_low) = v17 | 0x8000000000000000uLL;
    }
    if ( RtlGetEnabledExtendedFeatures(0x80000uLL) )
    {
      a1->ContextApxFState = (_XSAVE_APX_F_FORMAT *)RtlLocateExtendedFeature((PCONTEXT_EX)&a1->Context[1], 0x13u, 0LL);
    }
  }
  return 0LL;
}
