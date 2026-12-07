/*
 * XREFs of RtlpCopyRemoteDebugInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     memmove
 *     RtlpCommitQueryDebugInfo
 *     ZwAllocateVirtualMemory
 */

NTSTATUS __fastcall RtlpCopyRemoteDebugInformation(__int64 a1)
{
  __m128i *v2; // rdx
  __m128i v3; // xmm6
  __m128i v4; // xmm7
  __m128i v5; // xmm8
  __m128i v6; // xmm9
  ULONG_PTR v7; // xmm2_8
  NTSTATUS result; // eax
  unsigned int v9; // edi
  int v10; // ecx
  ULONG_PTR RegionSize; // [rsp+158h] [rbp+50h] BYREF
  PVOID BaseAddress; // [rsp+160h] [rbp+58h] BYREF

  v2 = (__m128i *)(a1 + *(_QWORD *)(a1 + 88));
  RegionSize = 0LL;
  BaseAddress = v2;
  v3 = v2[6];
  v4 = v2[7];
  v5 = v2[10];
  v6 = v2[9];
  v7 = _mm_srli_si128(v2[4], 8).m128i_u64[0];
  RegionSize = v7;
  if ( v7 > *(_QWORD *)(a1 + 88) || v7 < 0xD0 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  result = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  if ( result >= 0 )
  {
    *(_QWORD *)(a1 + 72) = 208LL;
    v9 = RegionSize - 208;
    if ( RtlpCommitQueryDebugInfo((_QWORD *)a1, (int)RegionSize - 208) )
    {
      memmove((void *)(a1 + 208), (char *)BaseAddress + 208, v9);
      v10 = *(_DWORD *)(a1 + 64);
      if ( (v10 & 0x21C) != 0 )
      {
        *(_QWORD *)(a1 + 112) = v4.m128i_i64[0];
        *(_QWORD *)(a1 + 152) = _mm_srli_si128(v6, 8).m128i_u64[0];
      }
      if ( (v10 & 0x41) != 0 )
      {
        *(_QWORD *)(a1 + 96) = v3.m128i_i64[0];
      }
      if ( (v10 & 0x20) != 0 )
      {
        *(_QWORD *)(a1 + 120) = _mm_srli_si128(v4, 8).m128i_u64[0];
      }
      if ( (v10 & 2) != 0 )
      {
        *(_QWORD *)(a1 + 104) = _mm_srli_si128(v3, 8).m128i_u64[0];
      }
      if ( (v10 & 0x80u) != 0 )
      {
        *(_QWORD *)(a1 + 144) = v6.m128i_i64[0];
      }
      if ( (v10 & 0xC00) != 0 )
      {
        *(_QWORD *)(a1 + 168) = _mm_srli_si128(v5, 8).m128i_u64[0];
      }
      return 0;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
