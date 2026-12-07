/*
 * XREFs of MiGetVadMandatoryPageSize
 * Callers:
 *     MiCaptureWriteWatchDirtyBit
 *     MiCreateWriteWatchView
 *     MiMoveDirtyBitsToPfns
 *     MiPrepareWriteWatchPacket
 *     MiWalkPtesForWriteWatchState
 *     MiWsleFlush
 *     NtResetWriteWatch
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetVadMandatoryPageSize(unsigned int a1)
{
  unsigned __int64 result; // rax

  result = MiVadPageSizes[(a1 >> 17) & 3];
  if ( result < 0x200 && (a1 & 0x200000) == 0 )
  {
    return 1LL;
  }
  return result;
}
