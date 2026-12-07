/*
 * XREFs of MiIncrementZeroEngineThread
 * Callers:
 *     MiAddZeroingThread
 *     MiInsertNewZeroThread
 *     MiWakeAllZeroingThreads
 * Callees:
 *     KeSetEvent
 *     MiUpdateBackgroundZeroingActive
 */

LONG __fastcall MiIncrementZeroEngineThread(__int64 a1, int a2)
{
  LONG result; // eax
  __int64 v4; // rcx
  __int64 v5; // r11

  result = *(_DWORD *)(a1 + 128);
  if ( (result & 2) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 128) &= ~2u;
    if ( !a2 )
    {
      if ( *(_DWORD *)v4 )
      {
        *(_DWORD *)(a1 + 128) |= 0x20u;
      }
    }
    ++*(_DWORD *)(v4 + 12);
    MiUpdateBackgroundZeroingActive(*(_QWORD *)(v4 + 136));
    return KeSetEvent((PRKEVENT)(v5 + 136), 0, 0);
  }
  return result;
}
