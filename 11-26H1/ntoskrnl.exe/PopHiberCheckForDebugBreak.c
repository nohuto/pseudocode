/*
 * XREFs of PopHiberCheckForDebugBreak
 * Callers:
 *     ConsumerBufferComplete
 *     ConsumerGetBuffer
 *     ConsumerPeekAndConsumeBuffer
 *     PopDecompressHiberBlocks
 *     PopRequestRead
 *     PopWriteHiberImage
 *     ProducerBufferComplete
 *     ProducerConsumerBufferComplete
 *     ProducerGetBuffer
 * Callees:
 *     KdCheckForDebugBreak
 *     KeQueryPerformanceCounter
 */

LARGE_INTEGER PopHiberCheckForDebugBreak()
{
  LARGE_INTEGER result; // rax

  result.QuadPart = (LONGLONG)KeGetCurrentPrcb();
  if ( !*(_DWORD *)(result.QuadPart + 36) )
  {
    result.QuadPart = (unsigned int)(PopDebugCount + 1);
    PopDebugCount = result.LowPart;
    if ( (result.LowPart & 0x3F) == 0 )
    {
      KdCheckForDebugBreak();
      return KeQueryPerformanceCounter(0LL);
    }
  }
  return result;
}
