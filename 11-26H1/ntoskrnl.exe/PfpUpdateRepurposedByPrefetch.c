/*
 * XREFs of PfpUpdateRepurposedByPrefetch
 * Callers:
 *     PfpPrefetchDirectoryStream
 *     PfpPrefetchFilesTrickle
 *     PfpPrefetchPrivatePages
 *     PfpVolumePrefetchMetadata
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MmQueryMemoryListInformation
 */

unsigned __int64 __fastcall PfpUpdateRepurposedByPrefetch(_OWORD *a1, unsigned __int64 a2)
{
  __m128i v4; // xmm1
  __int64 i; // rax
  __m128i v6; // xmm0
  __m128i v7; // xmm0
  __int64 v8; // rdx
  unsigned __int64 v9; // xmm1_8
  __int64 j; // rcx
  unsigned __int64 result; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int64 v22; // [rsp+30h] [rbp-79h] BYREF
  _OWORD Destination[6]; // [rsp+40h] [rbp-69h] BYREF
  _OWORD v24[5]; // [rsp+A0h] [rbp-9h] BYREF

  memset_0(Destination, 0, 0xB0uLL);
  LODWORD(v22) = 0;
  MmQueryMemoryListInformation((ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL, Destination, 0xB0u, 0, &v22);
  v4 = 0LL;
  for ( i = 0LL; i != 4; ++i )
  {
    v6 = _mm_loadu_si128((const __m128i *)((char *)&v24[i] + 8));
    v7 = _mm_add_epi64(v6, v4);
    v4 = v7;
  }
  v8 = 0LL;
  v9 = _mm_add_epi64(v7, _mm_srli_si128(v7, 8)).m128i_u64[0];
  for ( j = 0LL; j != 8; ++j )
  {
    v8 += *((_QWORD *)a1 + j + 13);
  }
  result = v9 - v8;
  if ( v9 - v8 > a2 )
  {
    result = a2;
  }
  if ( result )
  {
    _InterlockedAdd64(&qword_140E675C0, result);
  }
  v12 = Destination[1];
  *a1 = Destination[0];
  v13 = Destination[2];
  a1[1] = v12;
  v14 = Destination[3];
  a1[2] = v13;
  v15 = Destination[4];
  a1[3] = v14;
  v16 = Destination[5];
  a1[4] = v15;
  v17 = v24[0];
  a1[5] = v16;
  v18 = v24[1];
  a1[6] = v17;
  v19 = v24[2];
  a1[7] = v18;
  v20 = v24[3];
  a1[8] = v19;
  v21 = v24[4];
  a1[9] = v20;
  a1[10] = v21;
  return result;
}
