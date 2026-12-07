/*
 * XREFs of MiStartBackgroundZeroTimer
 * Callers:
 *     MiReduceZeroingThreads
 *     MiSelectBestZeroingProcessor
 * Callees:
 *     KiSetTimerEx
 */

void __fastcall MiStartBackgroundZeroTimer(__int64 a1)
{
  unsigned __int16 v1; // ax

  ++*(_DWORD *)(a1 + 156);
  if ( !*(_BYTE *)(a1 + 160) )
  {
    v1 = *(_WORD *)(a1 + 152);
    *(_BYTE *)(a1 + 160) = 1;
    if ( v1 < 0x3E8u )
    {
      *(_WORD *)(a1 + 152) = ++v1;
    }
    if ( *(_WORD *)(a1 + 154) < v1 )
    {
      *(_WORD *)(a1 + 154) = v1;
    }
    if ( v1 < 0x3E8u )
    {
      KiSetTimerEx(a1 + 88, -10000LL * v1, 0, 0, 0LL);
    }
  }
}
