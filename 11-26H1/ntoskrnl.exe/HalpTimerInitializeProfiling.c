/*
 * XREFs of HalpTimerInitializeProfiling
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptSetIdtEntry
 *     HalpMmAllocatePerProcessorMemory
 *     HalpSetProfileSourceInterval
 *     HalpTimerConfigureInterrupt
 *     HalpTimerGetInternalData
 */

__int64 HalpTimerInitializeProfiling()
{
  __int64 v0; // rbx
  int v1; // edi
  __int64 v2; // r9
  int v3; // ecx
  __int64 InternalData; // rax
  __int64 v5; // rax
  unsigned __int64 v7[3]; // [rsp+40h] [rbp-18h] BYREF
  int v8; // [rsp+60h] [rbp+8h] BYREF

  v0 = HalpProfileTimer;
  *(_OWORD *)v7 = 0LL;
  v8 = 0;
  if ( HalpProfileData || (HalpProfileData = (__int64)HalpMmAllocatePerProcessorMemory(296)) != 0 )
  {
    v8 = 10000;
    HalpSetProfileSourceInterval(0LL, (__int64)&v8);
    if ( KeGetPcr()->Prcb.Number )
    {
      v1 = 0;
      if ( v0 )
      {
        HalpInterruptSetIdtEntry(
          0xFDu,
          (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerProfileInterrupt,
          15,
          v2,
          -3LL);
        if ( (*(_DWORD *)(v0 + 224) & 1) != 0 )
        {
          InternalData = HalpTimerGetInternalData(v0);
          v1 = guard_dispatch_icall_no_overrides(InternalData);
          if ( v1 >= 0 )
          {
            v5 = HalpTimerGetInternalData(v0);
            guard_dispatch_icall_no_overrides(v5);
          }
        }
      }
    }
    else if ( v0 )
    {
      v3 = *(_DWORD *)KiGlobalState;
      v7[1] = (unsigned __int16)(*(_DWORD *)KiGlobalState >> 6);
      v7[0] = 1LL << v3;
      return (unsigned int)HalpTimerConfigureInterrupt(
                             v0,
                             0xFDu,
                             15,
                             v2,
                             -3LL,
                             1,
                             v7,
                             (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerProfileInterrupt);
    }
    else
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v1;
}
