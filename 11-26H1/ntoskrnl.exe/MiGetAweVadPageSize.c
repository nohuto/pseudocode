/*
 * XREFs of MiGetAweVadPageSize
 * Callers:
 *     MiGetWorkingSetInfoList
 *     MiQueryMemoryRegionInfo
 *     MiVadPageTableChargeLevel
 * Callees:
 *     MiGetAweViewPageSize
 *     MiLocateLockedVadEvent
 *     MiPageChainCount
 *     MiReadVadFlags
 */

__int64 __fastcall MiGetAweVadPageSize(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  unsigned __int64 LockedVadEvent; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx

  if ( (MiReadVadFlags(a1) & 0x880000) == 0x880000 )
  {
    return 1LL;
  }
  LockedVadEvent = MiLocateLockedVadEvent(v1, 0x100u);
  result = MiGetAweViewPageSize(LockedVadEvent + 24, v4, LockedVadEvent);
  if ( !result )
  {
    v6 = *(_QWORD *)(v5 + 72);
    if ( (*(_DWORD *)(v6 + 8) & 1) == 0 )
    {
      return MiPageChainCount(v6);
    }
  }
  return result;
}
