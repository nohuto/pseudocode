/*
 * XREFs of RtlpHeapExceptionFilter
 * Callers:
 *     RtlCompactHeap
 *     RtlDebugAllocateHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugSizeHeap
 *     RtlDebugWalkHeap
 *     RtlDebugZeroHeap
 *     RtlGetUserInfoHeap
 *     RtlpAnalyzeHeapFailure
 *     RtlpCreateHeap
 *     RtlpHeapFatalExceptionFilter
 *     RtlpHpHeapHandleError
 *     RtlpProbeUserBufferSafe
 *     RtlpReAllocateHeap
 *     RtlpValidateLFHBlock
 *     RtlSetUserFlagsHeap
 *     RtlValidateHeap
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
  v3 = (__int128 *)&unk_1801C32E0;
  xmmword_1801C3240 = **a2;
  xmmword_1801C3250 = v2[1];
  xmmword_1801C3260 = v2[2];
  xmmword_1801C3270 = v2[3];
  xmmword_1801C3280 = v2[4];
  xmmword_1801C3290 = v2[5];
  xmmword_1801C32A0 = v2[6];
  xmmword_1801C32B0 = v2[7];
  xmmword_1801C32C0 = v2[8];
  qword_1801C32D0 = *((_QWORD *)v2 + 18);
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
