/*
 * XREFs of RtlpHeapExceptionFilter
 * Callers:
 *     RtlpAnalyzeHeapFailure
 *     RtlpCreateHeap
 *     RtlpHeapFatalExceptionFilter
 *     RtlpHpHeapHandleError
 *     RtlpProbeUserBufferSafe
 *     RtlZeroHeap
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHeapExceptionFilter(int a1, __int128 **a2)
{
  __int128 *v2; // rax
  __int128 *v3; // rcx
  __int128 *v4; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int64 result; // rax

  if ( a1 == -1073741571 || a1 == -1073741420 || a1 == -1073741801 )
  {
    return 0LL;
  }
  v2 = *a2;
  v3 = (__int128 *)&unk_140E0C930;
  xmmword_140E0C890 = **a2;
  xmmword_140E0C8A0 = v2[1];
  xmmword_140E0C8B0 = v2[2];
  xmmword_140E0C8C0 = v2[3];
  xmmword_140E0C8D0 = v2[4];
  xmmword_140E0C8E0 = v2[5];
  xmmword_140E0C8F0 = v2[6];
  xmmword_140E0C900 = v2[7];
  xmmword_140E0C910 = v2[8];
  qword_140E0C920 = *((_QWORD *)v2 + 18);
  v4 = a2[1];
  v5 = 9LL;
  do
  {
    *v3 = *v4;
    v3[1] = v4[1];
    v3[2] = v4[2];
    v3[3] = v4[3];
    v3[4] = v4[4];
    v3[5] = v4[5];
    v3[6] = v4[6];
    v6 = v4[7];
    v4 += 8;
    v3[7] = v6;
    v3 += 8;
    --v5;
  }
  while ( v5 );
  *v3 = *v4;
  v3[1] = v4[1];
  v3[2] = v4[2];
  v3[3] = v4[3];
  v7 = v4[4];
  result = 1LL;
  v3[4] = v7;
  return result;
}
