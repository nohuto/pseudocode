/*
 * XREFs of MiGetVadPtesInCluster
 * Callers:
 *     MiPrepareWriteWatchPacket
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetVadPtesInCluster(unsigned int a1)
{
  __int64 result; // rax

  result = 1LL;
  if ( MiVadPageSizes[(a1 >> 17) & 3] == 16 )
  {
    return 16LL;
  }
  return result;
}
