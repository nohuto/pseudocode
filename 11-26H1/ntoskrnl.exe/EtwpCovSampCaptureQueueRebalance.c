/*
 * XREFs of EtwpCovSampCaptureQueueRebalance
 * Callers:
 *     EtwpCovSampLookasidePop
 *     EtwpCovSampSampleBufferGet
 * Callees:
 *     KiInsertQueueDpc
 */

__int64 __fastcall EtwpCovSampCaptureQueueRebalance(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 1068);
  if ( (unsigned int)(SharedUserData.TickCount.LowPart - result) >= 0x40 )
  {
    *(_DWORD *)(a1 + 1068) = SharedUserData.TickCount.LowPart;
    return KiInsertQueueDpc(a1 + 976, 0LL, 0LL, 0LL, 0);
  }
  return result;
}
