/*
 * XREFs of HalpHvTimerInitialize
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalMapIoSpace
 *     HalpHvTimerAcknowledgeInterrupt
 *     HalQueryMaximumProcessorCount
 *     HalSocRequestApi
 */

__int64 __fastcall HalpHvTimerInitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  __int64 result; // rax
  __int64 MaximumProcessorCount; // rdi
  __int64 v9; // rax
  PVOID v10; // rax
  unsigned int i; // r8d
  __int64 v12; // rax
  __m128i v13; // xmm0

  LODWORD(a3) = KeGetPcr()->Prcb.Number;
  v4 = 3 * a3;
  if ( !*(_QWORD *)(a1 + 24 * a3 + 8) )
  {
    if ( HalpHvCpuManager )
    {
      v5 = __readmsr(0x40000083u);
      *(_QWORD *)(a1 + 24 * a3 + 16) = ((unsigned __int64)HIDWORD(v5) << 32) | (unsigned int)v5 & 0xFFFFF000;
      v6 = guard_dispatch_icall_no_overrides((unsigned int)a3);
      *(_QWORD *)(a1 + 8 * v4 + 8) = v6;
      if ( v6 )
      {
        return 0LL;
      }
    }
    else
    {
      result = HalSocRequestApi(a1, 0LL, 4, 8u, &HalpHvPhysicalMemoryApi);
      if ( (int)result < 0 )
      {
        return result;
      }
      MaximumProcessorCount = (unsigned int)HalQueryMaximumProcessorCount();
      v9 = guard_dispatch_icall_no_overrides(-1LL, MaximumProcessorCount);
      if ( v9 )
      {
        *(_QWORD *)(a1 + 16) = v9;
        v10 = HalMapIoSpace((LARGE_INTEGER)v9, (unsigned __int64)(unsigned int)MaximumProcessorCount << 12, MmCached);
        *(_QWORD *)(a1 + 8) = v10;
        if ( v10 )
        {
          for ( i = 1;
                i < (unsigned int)MaximumProcessorCount;
                *(__m128i *)(a1 + 24 * v12 + 8) = _mm_add_epi64(v13, (__m128i)_xmm) )
          {
            v12 = i;
            v13 = _mm_loadu_si128((const __m128i *)(a1 + 24LL * (i++ - 1) + 8));
          }
          return 0LL;
        }
      }
    }
    return 3221225626LL;
  }
  HalpHvTimerAcknowledgeInterrupt(a1);
  return 0LL;
}
