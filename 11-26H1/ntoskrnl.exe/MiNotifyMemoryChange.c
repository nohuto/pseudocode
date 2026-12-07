/*
 * XREFs of MiNotifyMemoryChange
 * Callers:
 *     MiCompleteMemoryAddition
 *     MiRemovePhysicalMemory
 * Callees:
 *     KePulseEvent
 *     ZwUpdateWnfStateData
 */

LONG __fastcall MiNotifyMemoryChange(__int64 a1)
{
  LONG result; // eax

  result = *(_DWORD *)(a1 + 40);
  if ( (result & 2) == 0 )
  {
    if ( stru_140E2EEA8.Header.SignalState )
    {
      if ( (MiFlags & 0x20) != 0 && (*(_BYTE *)(a1 + 40) & 0x10) == 0 )
      {
        ZwUpdateWnfStateData(&WNF_MM_PHYSICAL_MEMORY_CHANGE, 0LL, 0, 0LL, 0LL, 0, 0);
      }
    }
    return KePulseEvent(qword_140E38210, 0, 0);
  }
  return result;
}
