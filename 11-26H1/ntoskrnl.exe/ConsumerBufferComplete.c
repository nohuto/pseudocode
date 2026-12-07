/*
 * XREFs of ConsumerBufferComplete
 * Callers:
 *     PopDecompressHiberBlocks
 *     PopRequestWrite
 * Callees:
 *     PopHiberCheckForDebugBreak
 *     ProducerConsumerBufferComplete
 */

unsigned __int64 __fastcall ConsumerBufferComplete(__int64 a1, int a2, unsigned int a3)
{
  unsigned __int64 result; // rax

  while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 24), 1, 0) )
  {
    do
    {
      _mm_pause();
      PopHiberCheckForDebugBreak();
    }
    while ( *(_DWORD *)(a1 + 24) );
  }
  result = ProducerConsumerBufferComplete(a1, a1 + 48, a2, a3);
  *(_DWORD *)(a1 + 24) = 0;
  return result;
}
