/*
 * XREFs of CcAggregateCumulativeVolumeTelemetry
 * Callers:
 *     CcPostVolumeTelemetry
 * Callees:
 *     <none>
 */

__int64 __fastcall CcAggregateCumulativeVolumeTelemetry(__int64 a1)
{
  __m128i v1; // xmm1
  __m128i v2; // xmm0
  bool v3; // cf
  __m128i v4; // xmm1
  __int64 v5; // rdx
  __m128i v6; // xmm1
  __int64 v7; // r9
  __int64 v8; // r10
  __m128i v9; // xmm0
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  __int64 result; // rax

  *(_QWORD *)(a1 + 1248) += *(_QWORD *)(a1 + 16);
  v1 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)(a1 + 1288)), _mm_loadu_si128((const __m128i *)(a1 + 56)));
  v2 = _mm_loadu_si128((const __m128i *)(a1 + 80));
  *(_QWORD *)(a1 + 1256) = *(_QWORD *)(a1 + (-(__int64)(*(_QWORD *)(a1 + 24) < *(_QWORD *)(a1 + 1256)) & 0x4D0) + 24);
  *(_QWORD *)(a1 + 1264) += *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 1272) = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 1280) = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 72) < *(_QWORD *)(a1 + 1304);
  *(__m128i *)(a1 + 1288) = v1;
  v4 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)(a1 + 1312)), v2);
  *(_QWORD *)(a1 + 1304) = *(_QWORD *)(a1 + (-(__int64)v3 & 0x4D0) + 72);
  v3 = *(_QWORD *)(a1 + 96) < *(_QWORD *)(a1 + 1328);
  *(__m128i *)(a1 + 1312) = v4;
  v5 = 0LL;
  *(_QWORD *)(a1 + 1328) = *(_QWORD *)(a1 + (-(__int64)v3 & 0x4D0) + 96);
  do
  {
    *(_QWORD *)(a1 + 8 * v5 + 1336) += *(_QWORD *)(a1 + 8 * v5 + 104);
    ++v5;
  }
  while ( v5 != 10 );
  v6 = _mm_loadu_si128((const __m128i *)(a1 + 1848));
  v7 = *(_QWORD *)(a1 + 192);
  v8 = *(_QWORD *)(a1 + 1424);
  v9 = _mm_loadu_si128((const __m128i *)(a1 + 616));
  v10 = *(_QWORD *)(a1 + 208);
  v11 = v7 + v8;
  *(_QWORD *)(a1 + 1448) = *(_QWORD *)(a1 + (-(__int64)(*(_QWORD *)(a1 + 216) < *(_QWORD *)(a1 + 1448)) & 0x4D0) + 216);
  *(_QWORD *)(a1 + 1456) = *(_QWORD *)(a1 + (-(__int64)(*(_QWORD *)(a1 + 224) < *(_QWORD *)(a1 + 1456)) & 0x4D0) + 224);
  *(_QWORD *)(a1 + 1864) += *(_QWORD *)(a1 + 632);
  v12 = *(_QWORD *)(a1 + 1440);
  *(__m128i *)(a1 + 1848) = _mm_add_epi64(v6, v9);
  if ( v7 + v8 )
  {
    v13 = (v7 * v10 + v8 * v12) / v11;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + (-(__int64)(v10 < v12) & 0x4D0) + 208);
  }
  *(_QWORD *)(a1 + 1440) = v13;
  *(_QWORD *)(a1 + 1416) += *(_QWORD *)(a1 + 184);
  *(_QWORD *)(a1 + 1432) += *(_QWORD *)(a1 + 200);
  v3 = *(_QWORD *)(a1 + 640) < *(_QWORD *)(a1 + 1872);
  *(_QWORD *)(a1 + 1424) = v11;
  *(_QWORD *)(a1 + 1872) = *(_QWORD *)(a1 + (-(__int64)v3 & 0x4D0) + 640);
  *(_QWORD *)(a1 + 1880) = *(_QWORD *)(a1 + (-(__int64)(*(_QWORD *)(a1 + 648) < *(_QWORD *)(a1 + 1880)) & 0x4D0) + 648);
  *(_QWORD *)(a1 + 2272) += *(_QWORD *)(a1 + 1040);
  v14 = 0LL;
  *(_QWORD *)(a1 + 2280) = *(_QWORD *)(a1 + (-(__int64)(*(_QWORD *)(a1 + 1048) < *(_QWORD *)(a1 + 2280)) & 0x4D0) + 1048);
  do
  {
    *(_QWORD *)(a1 + 8 * v14 + 1464) += *(_QWORD *)(a1 + 8 * v14 + 232);
    *(_QWORD *)(a1 + 8 * v14 + 1560) += *(_QWORD *)(a1 + 8 * v14 + 328);
    *(_QWORD *)(a1 + 8 * v14 + 1656) += *(_QWORD *)(a1 + 8 * v14 + 424);
    *(_QWORD *)(a1 + 8 * v14 + 1752) += *(_QWORD *)(a1 + 8 * v14 + 520);
    *(_QWORD *)(a1 + 8 * v14 + 1888) += *(_QWORD *)(a1 + 8 * v14 + 656);
    *(_QWORD *)(a1 + 8 * v14 + 1984) += *(_QWORD *)(a1 + 8 * v14 + 752);
    *(_QWORD *)(a1 + 8 * v14 + 2080) += *(_QWORD *)(a1 + 8 * v14 + 848);
    *(_QWORD *)(a1 + 8 * v14 + 2176) += *(_QWORD *)(a1 + 8 * v14 + 944);
    *(_QWORD *)(a1 + 8 * v14 + 2288) += *(_QWORD *)(a1 + 8 * v14 + 1056);
    result = *(_QWORD *)(a1 + 8 * v14 + 1152);
    *(_QWORD *)(a1 + 8 * v14++ + 2384) += result;
  }
  while ( v14 != 12 );
  return result;
}
