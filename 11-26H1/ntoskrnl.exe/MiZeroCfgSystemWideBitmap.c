/*
 * XREFs of MiZeroCfgSystemWideBitmap
 * Callers:
 *     MiReturnImageBase
 * Callees:
 *     MiZeroCfgSystemWideBitmapWorker
 */

void __fastcall MiZeroCfgSystemWideBitmap(__int64 a1, unsigned __int64 a2)
{
  unsigned int *Thread; // r9

  Thread = (unsigned int *)stru_140E2D510.WaitBlock[0].Thread;
  if ( *(_DWORD *)(a1 + 16) == 3 )
  {
    Thread = (unsigned int *)stru_140E2D510.Teb;
  }
  MiZeroCfgSystemWideBitmapWorker(
    Thread + 32,
    2 * (a2 >> 4),
    2 * (((unsigned __int64)*(unsigned int *)(a1 + 8) << 12) & 0xFFFFFFFFFFFFFFFLL));
}
