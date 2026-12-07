/*
 * XREFs of EtwpPrepareDirtyBuffer
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpFlushActiveBuffers
 *     EtwpReserveTraceBuffer
 * Callees:
 *     EtwpCompressionDpc
 *     EtwpEnqueueAvailableBuffer
 *     EtwpGetLoggerTimeStamp
 *     EtwpReenableCompression
 *     KeGetEffectiveIrql
 *     KiInsertQueueDpc
 */

void __fastcall EtwpPrepareDirtyBuffer(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 + 12);
  if ( (v2 & 0x400) != 0 )
  {
    if ( (v2 & 0x4000000) != 0 )
    {
      EtwpEnqueueAvailableBuffer(a1, (unsigned int *)a2, 4u);
      if ( !*(_DWORD *)(a1 + 1432) && *(_QWORD *)(a1 + 1544) >= 2LL * *(_QWORD *)(a1 + 1552) )
      {
        EtwpReenableCompression(a1);
      }
      if ( *(_DWORD *)(a1 + 1432) && !_InterlockedExchange((volatile __int32 *)(a1 + 1400), 2) )
      {
        if ( KeGetEffectiveIrql() > 2u )
        {
          KiInsertQueueDpc(a1 + 1472, 0LL, 0LL, 0LL, 0);
        }
        else
        {
          EtwpCompressionDpc(0LL, (unsigned int *)a1, 0LL, 0LL);
        }
      }
    }
    else
    {
      EtwpEnqueueAvailableBuffer(a1, (unsigned int *)a2, 0);
    }
  }
  else
  {
    *(_DWORD *)(a2 + 44) = 3;
    *(_QWORD *)(a2 + 16) = EtwpGetLoggerTimeStamp(a1);
  }
}
