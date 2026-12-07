/*
 * XREFs of HalSocRequestApi
 * Callers:
 *     HalpApicGetCpuInfo
 *     HalpApicSetupRegisterAccess
 *     HalpApicTimerDiscover
 *     HalpApicTimerIsInvariant
 *     HalpHvCounterUpdateCallback
 *     HalpHvDiscover
 *     HalpHvTimerInitialize
 *     HalpIvtProcessDrhdEntry
 *     HalpTscDiscover
 *     HalpTscGetAttributes
 *     HsaInitializeIommu
 *     IvtInitializeIommu
 * Callees:
 *     HalpHvIsFrequencyAvailable
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpMmAllocateMemoryInternal
 *     memmove
 */

__int64 __fastcall HalSocRequestApi(__int64 a1, __int64 a2, int a3, unsigned int a4, void *a5)
{
  __int64 *v5; // rsi
  char v6; // r10
  unsigned int v7; // r11d
  int v9; // r8d
  __int64 (__fastcall **v10)(); // rdi
  unsigned int v11; // eax
  size_t v12; // rbx
  __int64 result; // rax
  int v14; // r8d
  int v15; // r8d
  int v16; // r8d
  _QWORD *i; // rax
  _QWORD *MemoryInternal; // rax
  __int64 (__fastcall *v24)(); // [rsp+20h] [rbp-48h] BYREF
  __int128 v25; // [rsp+28h] [rbp-40h] BYREF
  __int128 v26; // [rsp+38h] [rbp-30h] BYREF

  v5 = 0LL;
  v24 = 0LL;
  v6 = 0;
  v7 = a4;
  v26 = 0LL;
  v25 = 0LL;
  v9 = a3 - 2;
  if ( v9 )
  {
    v14 = v9 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( !v15 )
      {
        v12 = 8LL;
        v24 = HalpSocApiAllocatePhysicalMemory;
        v10 = &v24;
        v11 = 8;
        goto LABEL_4;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v10 = (__int64 (__fastcall **)())&v26;
        v26 = xmmword_140FBC288;
        v5 = &HalpTimerHvApicCallbackList;
        v6 = 1;
        goto LABEL_3;
      }
      if ( v16 != 1 )
      {
        HalpTimerLastProblem = 27;
        return 3221225485LL;
      }
      if ( HalpHvIsFrequencyAvailable() )
      {
        *(_QWORD *)&v25 = HalpHvGetTscFrequency;
        v10 = (__int64 (__fastcall **)())&v25;
        *((_QWORD *)&v25 + 1) = HalpHvGetApicFrequency;
        goto LABEL_3;
      }
    }
    else if ( HalpIsMicrosoftCompatibleHvLoaded() )
    {
      _RAX = 1073741827LL;
      __asm { cpuid }
      if ( (_RAX & 2) != 0 )
      {
        v10 = (__int64 (__fastcall **)())&HalpTimerHypervisorReferenceTime;
        v12 = 8LL;
        HalpTimerHypervisorReferenceTime = qword_140FBC2A8;
        v11 = 8;
        v5 = (__int64 *)&HalpTimerHvReferenceCallbackList;
        v6 = 1;
        goto LABEL_4;
      }
    }
    return 3221225659LL;
  }
  v10 = &HalpTimerPcCpuApi;
LABEL_3:
  v11 = 16;
  v12 = 16LL;
LABEL_4:
  if ( !a5 || v7 > v11 )
  {
    HalpTimerLastProblem = 28;
    return 3221225485LL;
  }
  if ( v7 < v11 )
  {
    result = 3221225507LL;
    HalpTimerLastProblem = 28;
    return result;
  }
  if ( !v6 )
  {
LABEL_8:
    memmove(a5, v10, v12);
    return 0LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  for ( i = (_QWORD *)*v5; i; i = (_QWORD *)*i )
  {
    if ( i[1] == a2 )
    {
      goto LABEL_8;
    }
  }
  MemoryInternal = (_QWORD *)HalpMmAllocateMemoryInternal(16, 1u);
  if ( MemoryInternal )
  {
    MemoryInternal[1] = a2;
    *MemoryInternal = *v5;
    *v5 = (__int64)MemoryInternal;
    goto LABEL_8;
  }
  return 3221225495LL;
}
