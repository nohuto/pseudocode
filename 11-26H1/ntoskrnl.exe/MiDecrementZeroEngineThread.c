/*
 * XREFs of MiDecrementZeroEngineThread
 * Callers:
 *     MiActivateBetterZeroEngine
 *     MiReduceZeroingThreads
 *     MiRemoveThreadFromEngineLists
 *     MiSelectBestZeroingProcessor
 *     MiZeroThreadStopZeroing
 * Callees:
 *     KeSetEvent
 *     MiPeriodicZeroingSufficient
 *     MiUpdateBackgroundZeroingActive
 */

__int64 __fastcall MiDecrementZeroEngineThread(__int64 a1)
{
  int v1; // eax
  __int64 v2; // r11
  __int64 v3; // rbx
  __int64 v4; // r11
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v8; // eax

  v1 = *(_DWORD *)(a1 + 128);
  if ( (v1 & 2) != 0 )
  {
    return 0LL;
  }
  if ( (v1 & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 128) &= ~0x20u;
  }
  *(_DWORD *)(a1 + 128) |= 2u;
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(_QWORD *)(v2 + 136);
  --*(_DWORD *)(v2 + 12);
  if ( MiUpdateBackgroundZeroingActive(v3) )
  {
    return 0LL;
  }
  v5 = _InterlockedExchange64((volatile __int64 *)(v4 + 152), 0LL);
  v6 = _InterlockedExchange64((volatile __int64 *)(v4 + 160), 0LL);
  *(_QWORD *)(v4 + 144) += v5;
  *(_QWORD *)(v4 + 48) += v6;
  if ( *(_BYTE *)(v3 + 161) )
  {
    LOBYTE(v8) = MiPeriodicZeroingSufficient(*(_QWORD *)(*(_QWORD *)(v3 + 48) + 16LL) + 56320LL
                                                                                      * *(unsigned int *)(v3 + 56));
    if ( v8 )
    {
      KeSetEvent((PRKEVENT)v3, 0, 0);
    }
  }
  return 1LL;
}
