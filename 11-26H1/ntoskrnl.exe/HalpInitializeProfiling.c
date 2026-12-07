/*
 * XREFs of HalpInitializeProfiling
 * Callers:
 *     HalpHwPerfCntInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpHvCpuid
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpLbrInitialize
 *     HalpMmAllocateMemory
 *     HalpQueryMaximumRegisteredProcessorCount
 *     memset_0
 *     strncmp
 */

__int64 __fastcall HalpInitializeProfiling(unsigned int a1)
{
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned int v2; // ebx
  void *Memory; // rax
  unsigned int v10; // edi
  __int64 v16; // rcx
  __int128 v17; // [rsp+28h] [rbp-28h] BYREF
  char Str1[16]; // [rsp+38h] [rbp-18h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  *(_OWORD *)Str1 = 0LL;
  LODWORD(CurrentPrcb->HalReserved[3]) = 0;
  v17 = 0LL;
  if ( a1 )
  {
    v16 = *(_QWORD *)(KiProcessorBlock[0] + 88) + 96LL * a1;
    CurrentPrcb->HalReserved[2] = v16;
  }
  else
  {
    v2 = 96 * HalpQueryMaximumRegisteredProcessorCount();
    Memory = (void *)HalpMmAllocateMemory(v2);
    CurrentPrcb->HalReserved[2] = (unsigned __int64)Memory;
    if ( !Memory )
    {
      return 3221225626LL;
    }
    memset_0(Memory, 0, v2);
    if ( (HalpFeatureBits & 1) != 0 )
    {
      _RAX = 0LL;
      __asm { cpuid }
      *(_DWORD *)&Str1[4] = _RBX;
      v10 = _RAX;
      *(_DWORD *)&Str1[8] = _RDX;
      *(_DWORD *)&Str1[12] = _RCX;
      *(_DWORD *)Str1 = _RAX;
      if ( !strncmp(&Str1[4], "AuthenticAMD", 0xCuLL) )
      {
        HalpProfileInterface = &Amd64ProfileInterface;
      }
      else if ( v10 >= 0xA && !strncmp(&Str1[4], "GenuineIntel", 0xCuLL) )
      {
        _RAX = 10LL;
        __asm { cpuid }
        if ( (_BYTE)_RAX )
        {
          if ( BYTE3(_RAX) )
          {
            if ( (_RBX & 1) == 0 )
            {
              HalpProfileInterface = &EmonProfileInterface;
              if ( (_RAX & 0xFC) != 0 )
              {
                HalpProfileFeatures |= 1u;
              }
            }
          }
        }
      }
      HalpPerfInterruptHandler = 0LL;
      if ( HalpIsMicrosoftCompatibleHvLoaded() )
      {
        HalpHvCpuid(0x40000003u, &v17);
        if ( (BYTE12(v17) & 4) == 0 )
        {
          HalpProfileInterface = &DefaultProfileInterface;
        }
      }
    }
    HalpLbrInitialize();
  }
  guard_dispatch_icall_no_overrides(v16);
  return 0LL;
}
