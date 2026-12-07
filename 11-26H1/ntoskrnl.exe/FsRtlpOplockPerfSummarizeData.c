/*
 * XREFs of FsRtlpOplockPerfSummarizeData
 * Callers:
 *     FsRtlpOplockPerfSendData
 * Callees:
 *     FsRtlpComputeLargeRatio
 *     FsRtlpOplockPerfGetLatencyNsBucket
 *     KiQueryUnbiasedInterruptTime
 *     memset_0
 */

unsigned __int64 FsRtlpOplockPerfSummarizeData()
{
  __int64 v0; // rdi
  __int64 v1; // rdx
  _OWORD *v2; // rax
  _OWORD *v3; // rcx
  __int128 v4; // xmm1
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned __int64 result; // rax
  unsigned int v8; // esi
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // r8
  unsigned __int16 i; // cx
  __int64 v15; // rax
  _OWORD *v16; // rcx
  __int128 v17; // xmm1

  if ( byte_140E66040 )
  {
    memset_0(&word_140E66070, 0, 0x50uLL);
  }
  v0 = 2LL;
  v1 = 2LL;
  v2 = **(_OWORD ***)g_OplockPerfData;
  v3 = (_OWORD *)g_OplockPerfSummaryContext;
  do
  {
    *v3 = *v2;
    v3[1] = v2[1];
    v3[2] = v2[2];
    v3[3] = v2[3];
    v3[4] = v2[4];
    v3[5] = v2[5];
    v3[6] = v2[6];
    v4 = v2[7];
    v2 += 8;
    v3[7] = v4;
    v3 += 8;
    --v1;
  }
  while ( v1 );
  v5 = *(_QWORD *)(*(_QWORD *)g_OplockPerfData + 16LL);
  *(_QWORD *)(*(_QWORD *)g_OplockPerfData + 16LL) = 0LL;
  qword_140E66090 = FsRtlpComputeLargeRatio(v5, 1000000000LL, qword_140E66020);
  LOBYTE(v6) = 1;
  qword_140E66038 = KiQueryUnbiasedInterruptTime(v6);
  qword_140E660B0 = qword_140E66038 - *(_QWORD *)(g_OplockPerfData + 8);
  result = 0x624DD2F1A9FBE77LL * (qword_140E660B0 / 0xAuLL);
  qword_140E660B8 = qword_140E660B0 / 0xAuLL / 0x3E8;
  if ( byte_140E66040 )
  {
    *(_QWORD *)(g_OplockPerfData + 8) = qword_140E66038;
    v8 = 0;
    do
    {
      v9 = 16LL * v8;
      v10 = *(_QWORD *)(*(_QWORD *)g_OplockPerfData + 8LL);
      v11 = *(_QWORD *)(g_OplockPerfSummaryContext + v9) - *(_QWORD *)(v9 + v10);
      v12 = FsRtlpComputeLargeRatio(
              *(_QWORD *)(g_OplockPerfSummaryContext + v9 + 8) - *(_QWORD *)(v9 + v10 + 8),
              1000000000LL,
              qword_140E66020);
      ++v8;
      *(_QWORD *)(xmmword_140E66050 + 8LL * (unsigned __int16)word_140E66070) = v11;
      qword_140E66078 += v11;
      ++word_140E66070;
      *(_QWORD *)(*((_QWORD *)&xmmword_140E66050 + 1) + 8LL * (unsigned __int16)word_140E66072) = v12;
      qword_140E66080 += v12;
      ++word_140E66072;
    }
    while ( v8 < 0x10 );
    v13 = 0LL;
    for ( i = 0; i < 0x10u; ++i )
    {
      v13 += *(_QWORD *)(xmmword_140E66050 + 8LL * i);
      if ( v13 >= qword_140E66078 / 2 )
      {
        qword_140E660A8 = qword_140E65FA0[i];
        break;
      }
    }
    if ( qword_140E66078 <= 0 )
    {
      v15 = 0LL;
    }
    else
    {
      v15 = qword_140E66080 / qword_140E66078;
    }
    qword_140E66088 = v15;
    qword_140E660A0 = FsRtlpOplockPerfGetLatencyNsBucket(v15);
    qword_140E66098 = FsRtlpOplockPerfGetLatencyNsBucket(qword_140E66090);
    result = *(_QWORD *)(*(_QWORD *)g_OplockPerfData + 8LL);
    v16 = (_OWORD *)g_OplockPerfSummaryContext;
    do
    {
      *(_OWORD *)result = *v16;
      *(_OWORD *)(result + 16) = v16[1];
      *(_OWORD *)(result + 32) = v16[2];
      *(_OWORD *)(result + 48) = v16[3];
      *(_OWORD *)(result + 64) = v16[4];
      *(_OWORD *)(result + 80) = v16[5];
      *(_OWORD *)(result + 96) = v16[6];
      v17 = v16[7];
      v16 += 8;
      *(_OWORD *)(result + 112) = v17;
      result += 128LL;
      --v0;
    }
    while ( v0 );
  }
  return result;
}
