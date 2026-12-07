/*
 * XREFs of MiSelectBestZeroingProcessor
 * Callers:
 *     MiBackgroundZeroNodePages
 *     MiMoveBackgroundZeroThreads
 *     MiZeroThreadEnterWaitState
 * Callees:
 *     MiAssignBackgroundZeroThreadToProcessor
 *     MiDecrementZeroEngineThread
 *     MiFindBestZeroingProcessor
 *     MiStartBackgroundZeroTimer
 *     MiUnlinkZeroThreadFromActiveDomain
 *     MiZeroRemainOnProcessor
 */

__int64 __fastcall MiSelectBestZeroingProcessor(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  bool v5; // zf
  _OWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  v9 = 0LL;
  v4 = ((unsigned int)~(unsigned __int8)*(_DWORD *)(a2 + 128) >> 5) & 1;
  memset(v7, 0, sizeof(v7));
  v8 = 0LL;
  if ( (unsigned int)MiZeroRemainOnProcessor(a2, v4) )
  {
    return 1LL;
  }
  if ( *(_QWORD *)(a2 + 96) )
  {
    MiUnlinkZeroThreadFromActiveDomain(a2);
  }
  if ( *(_DWORD *)(a1 + 12) > *(_DWORD *)(a1 + 8) )
  {
    MiDecrementZeroEngineThread(a2);
  }
  else
  {
    MiFindBestZeroingProcessor((__int64)v7, a1, v4, 0);
    v5 = DWORD2(v8) == 5;
    ++*(_DWORD *)(a1 + 4LL * SDWORD2(v8) + 380);
    if ( !v5 )
    {
      ++*(_DWORD *)(a1 + 256);
      MiAssignBackgroundZeroThreadToProcessor(a2, a1, (__int64)v7);
      return 1LL;
    }
    if ( (unsigned int)MiDecrementZeroEngineThread(a2) )
    {
      MiStartBackgroundZeroTimer(*(_QWORD *)(a1 + 136));
    }
  }
  return 0LL;
}
