/*
 * XREFs of EtwpCovSampCaptureAllocateCaptureBuffer
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

_QWORD *__fastcall EtwpCovSampCaptureAllocateCaptureBuffer(__int64 a1, __int64 a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * *(_DWORD *)(a1 + 1296) + 64), 'VwtE');
  v5 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, 0x50uLL);
    v5[6] = a2;
    v5[2] = 3401298175LL;
    *((_WORD *)v5 + 30) = *(_WORD *)(a1 + 1296);
  }
  return v5;
}
