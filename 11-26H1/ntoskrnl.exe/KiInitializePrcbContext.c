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

__int64 __fastcall KiInitializePrcbContext(__int64 a1, int a2)
{
  char v2; // r8
  void *v4; // rdi
  unsigned int v5; // eax
  size_t v6; // rsi
  void *IndependentPages; // rax
  __int64 v9; // rdx
  int v10; // r11d
  unsigned __int64 v11; // rcx
  int v12; // r11d
  _DWORD *v13; // rdx
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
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
    v11 = ((unsigned __int64)v4 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
    *(_QWORD *)(a1 + 37008) = v11;
    v12 = v10 - 512;
    v13 = (_DWORD *)((v11 + v9 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
    v2 = 1;
    v13[310] = -1232;
    v13[311] = 1232;
    v13[313] = v12;
    v13[308] = -1232;
    v13[312] = (((_DWORD)v13 + 1327) & 0xFFFFFFC0) - ((_DWORD)v13 + 1232);
    v13[309] = (((_DWORD)v13 + 1327) & 0xFFFFFFC0) - (_DWORD)v13 + v12;
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v13[315] = 24;
      v14 = (((((_DWORD)v13 + 1327) & 0xFFFFFFC0) + v12 + 7) & 0xFFFFFFF8) - ((_DWORD)v13 + 1232);
      v13[314] = v14;
      v13[309] = v14 + 1256;
    }
    *(_QWORD *)(a1 + 36992) = v13;
  }
  *(_DWORD *)(a1 + 37000) = 1048587;
  if ( v2 && !*(_DWORD *)(a1 + 36) )
  {
    v15 = *(_QWORD *)(a1 + 36992);
    *(_DWORD *)(a1 + 37000) = 1048651;
    v16 = *(int *)(v15 + 1248);
    *(_QWORD *)(a1 + 34712) = v16 + v15 + 1232;
    if ( (_BYTE)KiKernelCetEnabled )
    {
      *(_DWORD *)(a1 + 37000) = 1048779;
      *(_QWORD *)(a1 + 34728) = v15 + *(int *)(v15 + 1256) + 1232LL;
    }
    if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      v17 = (KeEnabledSupervisorXStateFeatures | SharedUserData.XState.EnabledFeatures) & 0xFFFFFFFFFFFFFFFCuLL;
      *(_QWORD *)(a1 + 34704) = v17;
      *(_QWORD *)(v16 + v15 + 1240) = v17 | 0x8000000000000000uLL;
    }
    if ( RtlGetEnabledExtendedFeatures(0x80000uLL) )
    {
      *(_QWORD *)(a1 + 34720) = RtlLocateExtendedFeature((PCONTEXT_EX)(*(_QWORD *)(a1 + 36992) + 1232LL), 0x13u, 0LL);
    }
  }
  return 0LL;
}
