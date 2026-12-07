/*
 * XREFs of PspFoldProcessAccountingIntoJob
 * Callers:
 *     PspRemoveProcessFromJobChain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PoEnergyEstimationEnabled
 *     PsAddProcessEnergyValues
 *     PspUpdateJobPeakProcessMemory
 *     PsQueryProcessEnergyValues
 */

__int64 __fastcall PspFoldProcessAccountingIntoJob(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 i; // rcx
  __m128i v9; // xmm1
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  __int64 result; // rax
  unsigned int v13[112]; // [rsp+20h] [rbp-1D8h] BYREF

  memset_0(v13, 0, 0x1B8uLL);
  v6 = *a3;
  *(_QWORD *)(a1 + 1256) += a3[2];
  *(_QWORD *)(a1 + 176) += a3[3];
  v7 = a3[1];
  *(_QWORD *)(a1 + 200) += a3[4];
  *(_QWORD *)(a1 + 160) += v7;
  *(_QWORD *)(a1 + 168) += v6;
  *(_QWORD *)(a1 + 184) += v7;
  *(_QWORD *)(a1 + 192) += v6;
  for ( i = 0LL; i != 6; ++i )
  {
    *(_QWORD *)(a1 + 8 * i + 584) += a3[i + 5];
  }
  v9 = _mm_loadu_si128((const __m128i *)(a1 + 1816));
  *(_DWORD *)(a1 + 208) += *(_DWORD *)(a2 + 1028);
  *(__m128i *)(a1 + 1816) = _mm_add_epi64(v9, _mm_loadu_si128((const __m128i *)(a3 + 11)));
  v10 = *(_QWORD **)(a2 + 1592);
  if ( v10 )
  {
    *(_QWORD *)(a1 + 632) += *v10;
    *(_QWORD *)(a1 + 640) += v10[1];
    *(_QWORD *)(a1 + 648) += v10[2];
    *(_QWORD *)(a1 + 656) += v10[3];
    *(_QWORD *)(a1 + 664) += v10[4];
  }
  v11 = *(_QWORD **)(a2 + 2032);
  if ( v11 )
  {
    *(_QWORD *)(a1 + 672) += *v11;
    *(_QWORD *)(a1 + 680) += *(_QWORD *)(*(_QWORD *)(a2 + 2032) + 8LL);
  }
  PspUpdateJobPeakProcessMemory(a1, *(_QWORD *)(a2 + 992));
  result = PoEnergyEstimationEnabled();
  if ( (_BYTE)result )
  {
    PsQueryProcessEnergyValues((_QWORD *)a2, v13);
    return PsAddProcessEnergyValues(*(_QWORD **)(a1 + 1560), (__int64)v13);
  }
  return result;
}
