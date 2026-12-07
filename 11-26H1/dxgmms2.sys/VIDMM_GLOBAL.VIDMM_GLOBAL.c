/*
 * XREFs of ??0VIDMM_GLOBAL@@QEAA@XZ
 * Callers:
 *     ?VidMmiInit@@YAPEAVVIDMM_GLOBAL@@PEAVADAPTER_RENDER@@I@Z
 * Callees:
 *     ??0DXGK_LOG@@QEAA@XZ
 *     ??0VIDMM_PURGE_TELEMETRY@@QEAA@PEAVVIDMM_GLOBAL@@@Z
 *     ?InitializePeriodicTrimData@@YAXPEAUVIDMM_PERIODIC_TRIM_DATA@@@Z
 *     memset
 */

VIDMM_GLOBAL *__fastcall VIDMM_GLOBAL::VIDMM_GLOBAL(VIDMM_GLOBAL *this)
{
  unsigned __int64 *v2; // rcx
  unsigned int v3; // edx
  __m128i v4; // xmm3
  __m128i v5; // xmm2
  __m128i v6; // xmm2
  unsigned __int64 v7; // xmm0_8

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 471) = 0LL;
  *((_QWORD *)this + 472) = 0LL;
  *((_DWORD *)this + 946) = 0;
  *((_DWORD *)this + 947) = 13;
  *((_QWORD *)this + 570) = 0LL;
  *((_QWORD *)this + 571) = 0LL;
  *((_BYTE *)this + 4576) = 0;
  memset((char *)this + 4577, 0, 0x40uLL);
  memset((char *)this + 6440, 0, 0x200uLL);
  *((_DWORD *)this + 1739) = 0;
  *((_QWORD *)this + 870) = 0LL;
  *((_QWORD *)this + 871) = 0LL;
  *((_BYTE *)this + 7040) = 0;
  *((_BYTE *)this + 7042) = 0;
  *((_QWORD *)this + 981) = 0LL;
  *((_DWORD *)this + 1964) = 0;
  *((_QWORD *)this + 4985) = 0LL;
  *((_QWORD *)this + 4986) = 0LL;
  *((_DWORD *)this + 9974) = 0;
  *((_DWORD *)this + 9975) = 76;
  *((_DWORD *)this + 9976) = 71;
  *((_QWORD *)this + 4990) = (char *)this + 39912;
  *((_QWORD *)this + 4989) = (char *)this + 39912;
  *((_QWORD *)this + 4992) = (char *)this + 39928;
  *((_QWORD *)this + 4991) = (char *)this + 39928;
  *((_QWORD *)this + 4997) = 0LL;
  *((_QWORD *)this + 4998) = 0LL;
  *((_DWORD *)this + 9998) = 0;
  *((_DWORD *)this + 9999) = 1;
  *((_DWORD *)this + 10000) = -1;
  *((_DWORD *)this + 10022) = 0;
  *((_DWORD *)this + 10024) = 257;
  *((_BYTE *)this + 40100) = 0;
  *((_QWORD *)this + 5015) = 0LL;
  *((_QWORD *)this + 5016) = 0LL;
  *((_DWORD *)this + 10034) = 0;
  *((_DWORD *)this + 10035) = 12;
  *((_BYTE *)this + 40144) = 0;
  *((_QWORD *)this + 5019) = 0LL;
  *((_QWORD *)this + 5020) = 0LL;
  *((_QWORD *)this + 5031) = 0LL;
  *((_QWORD *)this + 5032) = 0LL;
  *((_DWORD *)this + 10066) = 0;
  *((_DWORD *)this + 10067) = 76;
  *((_DWORD *)this + 10068) = 46;
  *((_DWORD *)this + 10070) = -1;
  *((_QWORD *)this + 5036) = 0LL;
  *((_QWORD *)this + 5037) = 0LL;
  *((_QWORD *)this + 5038) = 0LL;
  *((_QWORD *)this + 5039) = 0LL;
  memset((char *)this + 40512, 0, 0x220uLL);
  *((_BYTE *)this + 41080) &= 0x9Du;
  *((_BYTE *)this + 41081) &= 0xF2u;
  *((_BYTE *)this + 41083) &= ~1u;
  *((_DWORD *)this + 10264) = 0;
  *((_WORD *)this + 20542) = 0;
  *((_BYTE *)this + 41089) = 0;
  *((_QWORD *)this + 5145) = 0LL;
  *((_QWORD *)this + 5146) = 0LL;
  *((_DWORD *)this + 10294) = 0;
  *((_DWORD *)this + 10295) = 1;
  DXGK_LOG::DXGK_LOG((VIDMM_GLOBAL *)((char *)this + 41184));
  *((_QWORD *)this + 5152) = 0LL;
  *((_DWORD *)this + 10306) = 0;
  *((_QWORD *)this + 5154) = 0LL;
  *((_QWORD *)this + 5155) = 0LL;
  *((_DWORD *)this + 10312) = 0;
  *((_DWORD *)this + 10313) = 20;
  *((_DWORD *)this + 10314) = 66;
  *((_QWORD *)this + 5159) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)this + 5158);
  *((_QWORD *)this + 5162) = 0LL;
  *((_QWORD *)this + 5163) = 0LL;
  *((_DWORD *)this + 10328) = 0;
  *((_DWORD *)this + 10329) = 1;
  *((_DWORD *)this + 10334) = 0;
  *((_DWORD *)this + 10350) = 1;
  *((_QWORD *)this + 5166) = (char *)this + 41320;
  *((_QWORD *)this + 5165) = (char *)this + 41320;
  *((_QWORD *)this + 5173) = DXG_DEFERRED_WORK_QUEUE::DeferredWorkQueueCallback;
  *((_QWORD *)this + 5174) = (char *)this + 41296;
  *((_QWORD *)this + 5171) = 0LL;
  KeInitializeEvent((PRKEVENT)((char *)this + 41344), NotificationEvent, 1u);
  VIDMM_PURGE_TELEMETRY::VIDMM_PURGE_TELEMETRY((VIDMM_GLOBAL *)((char *)this + 41408), this);
  *((_DWORD *)this + 11142) = 0;
  *((_QWORD *)this + 5588) = (char *)this + 44696;
  *((_QWORD *)this + 5587) = (char *)this + 44696;
  KeInitializeSpinLock((PKSPIN_LOCK)this + 5608);
  *((_QWORD *)this + 5609) = 0LL;
  *((_QWORD *)this + 5610) = 0LL;
  *((_QWORD *)this + 5611) = 0LL;
  *((_DWORD *)this + 11224) = 0;
  *((_DWORD *)this + 11225) = 1;
  *((_DWORD *)this + 11232) = 0;
  KeInitializeEvent((PRKEVENT)this + 1871, NotificationEvent, 1u);
  *((_QWORD *)this + 5618) = 0LL;
  *((_QWORD *)this + 5619) = 0LL;
  *((_QWORD *)this + 5620) = 0LL;
  *((_QWORD *)this + 5621) = 0LL;
  *((_QWORD *)this + 5622) = 0LL;
  *((_QWORD *)this + 5623) = 0LL;
  *((_QWORD *)this + 5624) = 0LL;
  *((_DWORD *)this + 11250) = 0;
  *((_DWORD *)this + 11251) = 1;
  *((_DWORD *)this + 11252) = -1;
  *((_QWORD *)this + 5627) = 0LL;
  *((_QWORD *)this + 5628) = 0LL;
  *((_DWORD *)this + 11258) = 0;
  *((_DWORD *)this + 11259) = 7;
  *((_DWORD *)this + 11260) = 60;
  *((_QWORD *)this + 5641) = 0LL;
  *((_QWORD *)this + 5642) = 0LL;
  *((_QWORD *)this + 5643) = 0LL;
  *((_QWORD *)this + 5644) = 0LL;
  *((_QWORD *)this + 5645) = 0LL;
  *((_BYTE *)this + 45168) = 0;
  *((_QWORD *)this + 5647) = 0LL;
  *((_QWORD *)this + 5648) = 0LL;
  *((_DWORD *)this + 11298) = 0;
  *((_DWORD *)this + 11299) = 76;
  *((_DWORD *)this + 11300) = -1;
  *((_BYTE *)this + 45208) = 0;
  *((_DWORD *)this + 11303) = -1;
  *((_BYTE *)this + 45232) = 0;
  *((_QWORD *)this + 5655) = 0LL;
  *((_QWORD *)this + 5656) = 0LL;
  *((_QWORD *)this + 5659) = 0LL;
  *((_QWORD *)this + 5660) = 0LL;
  v2 = (unsigned __int64 *)((char *)this + 45064);
  *((_DWORD *)this + 11346) = 0;
  v3 = 0;
  *((_QWORD *)this + 5682) = 0LL;
  *((_QWORD *)this + 466) = (char *)this + 3720;
  *((_QWORD *)this + 465) = (char *)this + 3720;
  *((_QWORD *)this + 5570) = (char *)this + 44552;
  *((_QWORD *)this + 5569) = (char *)this + 44552;
  *((_QWORD *)this + 5161) = (char *)this + 41280;
  *((_QWORD *)this + 5160) = (char *)this + 41280;
  *((_QWORD *)this + 468) = (char *)this + 3736;
  *((_QWORD *)this + 467) = (char *)this + 3736;
  *((_QWORD *)this + 470) = (char *)this + 3752;
  *((_QWORD *)this + 469) = (char *)this + 3752;
  *((_QWORD *)this + 4996) = (char *)this + 39960;
  *((_QWORD *)this + 4995) = (char *)this + 39960;
  *((_QWORD *)this + 4994) = (char *)this + 39944;
  *((_QWORD *)this + 4993) = (char *)this + 39944;
  *((_QWORD *)this + 5640) = (char *)this + 45112;
  *((_QWORD *)this + 5639) = (char *)this + 45112;
  *((_QWORD *)this + 5653) = (char *)this + 45216;
  *((_QWORD *)this + 5652) = (char *)this + 45216;
  *((_QWORD *)this + 5014) = (char *)this + 40104;
  *((_QWORD *)this + 5013) = (char *)this + 40104;
  v4 = _mm_unpacklo_epi64((__m128i)((unsigned __int64)this + 45048), (__m128i)((unsigned __int64)this + 45048));
  do
  {
    v5 = _mm_cvtsi32_si128(v3);
    v3 += 2;
    v6 = _mm_add_epi64(
           _mm_slli_epi64(
             _mm_unpacklo_epi32(_mm_add_epi32(_mm_shuffle_epi32(v5, 0), _mm_loadl_epi64(&_xmm)), (__m128i)0LL),
             4u),
           v4);
    *(v2 - 1) = v6.m128i_i64[0];
    v7 = _mm_srli_si128(v6, 8).m128i_u64[0];
    v2[1] = v7;
    *v2 = v7;
    *(v2 - 2) = v6.m128i_i64[0];
    v2 += 4;
  }
  while ( v3 < 4 );
  memset((char *)this + 7056, 0, 0x50uLL);
  *((_QWORD *)this + 881) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)this + 5568);
  *((_OWORD *)this + 489) = 0LL;
  *((_QWORD *)this + 980) = 0LL;
  memset((char *)this + 640, 0, 0x200uLL);
  memset((char *)this + 1152, 0, 0x200uLL);
  memset((char *)this + 3792, 0, 0x100uLL);
  memset((char *)this + 1664, 0, 0x100uLL);
  memset((char *)this + 1920, 0, 0x100uLL);
  memset((char *)this + 2176, 0, 0x100uLL);
  memset((char *)this + 2432, 0, 0x100uLL);
  memset((char *)this + 2688, 0, 0x200uLL);
  memset((char *)this + 3200, 0, 0x200uLL);
  memset((char *)this + 4048, 0, 0x100uLL);
  memset((char *)this + 4304, 0, 0x100uLL);
  memset((char *)this + 4644, 0, 0x100uLL);
  memset((char *)this + 4904, 0, 0x200uLL);
  memset((char *)this + 5928, 0, 0x200uLL);
  memset((char *)this + 5416, 0, 0x200uLL);
  *(_OWORD *)((char *)this + 6984) = 0LL;
  *(_OWORD *)((char *)this + 7000) = 0LL;
  *(_OWORD *)((char *)this + 7016) = 0LL;
  *((_QWORD *)this + 879) = 0LL;
  *((_DWORD *)this + 1738) = 1;
  memset((char *)this + 7136, 0, 0x2B0uLL);
  ExInitializePagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 40384), 0LL, 0LL, 0, 0x20uLL, 'a5iV', 0);
  *((_QWORD *)this + 5657) = 0LL;
  *((_QWORD *)this + 5595) = VidMmUpgrade64KBWork;
  *((_QWORD *)this + 5596) = this;
  *((_QWORD *)this + 5593) = 0LL;
  *((_QWORD *)this + 5597) = 2LL;
  *((_DWORD *)this + 11170) = 0x40000;
  InitializePeriodicTrimData((VIDMM_GLOBAL *)((char *)this + 40168));
  InitializePeriodicTrimData((VIDMM_GLOBAL *)((char *)this + 40208));
  return this;
}
