/*
 * XREFs of HalpTscReserveResources
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     HalpGetCpuInfo
 *     HalpMmAllocCtxAlloc
 *     HalpQueryMaximumRegisteredProcessorCount
 *     memset_0
 */

char HalpTscReserveResources()
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  ULONG_PTR v3; // rdi
  void *v4; // rax
  __int64 v5; // rsi
  bool v14; // bl
  unsigned __int8 v16; // [rsp+50h] [rbp+8h] BYREF

  HalpTscFallbackLock = 0LL;
  LODWORD(_RAX) = HalpQueryMaximumRegisteredProcessorCount();
  v1 = (unsigned int)_RAX;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v2 = (4 * (_DWORD)_RAX + ((4 * (_DWORD)_RAX + ((12 * (_DWORD)_RAX + 7) & 0xFFFFFFF8 | 7)) & 0xFFFFFFF8 | 7)) & 0xFFFFFFF8;
    v3 = ((_DWORD)v2 + ((_DWORD)_RAX << 7) + 135) & 0xFFFFFFF8;
    v4 = (void *)HalpMmAllocCtxAlloc(v2, v3);
    v5 = (__int64)v4;
    if ( !v4 )
    {
      KeBugCheckEx(0xACu, v3, 0xAB00uLL, (ULONG_PTR)"minkernel\\hals\\lib\\timers\\pc\\tscsync.c", 0x165uLL);
    }
    memset_0(v4, 0, v3);
    HalpTscDeltas = v5;
    HalpTscMaximumCounterSyncSpread = 1024;
    v16 = 0;
    HalpTscNopCycles = (v5 + ((8 * v1) | 7)) & 0xFFFFFFFFFFFFFFF8uLL;
    HalpTscWaves = ((HalpTscNopCycles | 7) + 4 * v1) & 0xFFFFFFFFFFFFFFF8uLL;
    HalpTscSkewOffset = ((HalpTscWaves | 7) + 4 * v1) & 0xFFFFFFFFFFFFFFF8uLL;
    TscRequest = ((((HalpTscSkewOffset | 7) + 4 * v1) & 0xFFFFFFFFFFFFFFF8uLL) + 120) & 0xFFFFFFFFFFFFFF80uLL;
    LOBYTE(_RAX) = HalpGetCpuInfo(0LL, 0LL, 0LL, &v16);
    if ( !(_BYTE)_RAX )
    {
      goto LABEL_8;
    }
    if ( v16 != 2 )
    {
      goto LABEL_8;
    }
    _RAX = 0LL;
    __asm { cpuid }
    if ( (unsigned int)_RAX >= 7 )
    {
      _RAX = 7LL;
      __asm { cpuid }
      v14 = (_RBX & 2) != 0;
    }
    else
    {
LABEL_8:
      v14 = 0;
    }
    HalpTscAdjustAvailable = v14;
  }
  return _RAX;
}
