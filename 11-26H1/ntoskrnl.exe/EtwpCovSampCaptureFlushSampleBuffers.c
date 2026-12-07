/*
 * XREFs of EtwpCovSampCaptureFlushSampleBuffers
 * Callers:
 *     EtwpCovSampCaptureContextStop
 *     EtwpCovSampCaptureFlush
 * Callees:
 *     EtwpCovSampSampleBufferDecRef
 *     EtwpCovSampTryAcquireBufferLock
 *     KeQueryMaximumProcessorCountEx
 *     KeReleaseSpinLock
 */

void __fastcall EtwpCovSampCaptureFlushSampleBuffers(__int64 a1)
{
  __int64 v2; // rbx
  ULONG MaximumProcessorCount; // ebp
  unsigned int v4; // r9d
  unsigned int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rdx
  KSPIN_LOCK *v8; // rsi
  __int64 v9; // rdi
  KIRQL NewIrql; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h]

  NewIrql = 0;
  v2 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount )
  {
    do
    {
      v4 = ((unsigned int)*(_QWORD *)(a1 + 8) >> 13) & 0x3FFFF;
      _BitScanReverse(&v5, v4);
      v6 = *(_QWORD *)(ExSaPageArrays + 8 * v2);
      v7 = (*(_QWORD *)(a1 + 8) >> 4) & 0x1FFLL;
      v11 = 0;
      v8 = (KSPIN_LOCK *)((*(_QWORD *)(*(_QWORD *)(v6 + 8LL * (v5 - 2)) + 8LL * (v4 ^ (1 << v5)) + 8) + 8 * v7 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
      if ( (unsigned int)EtwpCovSampTryAcquireBufferLock((volatile signed __int32 *)v8, &NewIrql) )
      {
        v9 = 0LL;
        if ( v8[1] )
        {
          v9 = v8[1];
          v8[1] = 0LL;
        }
        KeReleaseSpinLock(v8, NewIrql);
        if ( v9 )
        {
          EtwpCovSampSampleBufferDecRef(a1, v9);
        }
      }
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < MaximumProcessorCount );
  }
}
