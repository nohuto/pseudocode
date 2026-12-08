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
  __int64 v4; // r8
  __int64 v5; // rcx

  if ( (MiReadVadFlags(a1) & 0x880000) == 0x880000 )
  {
    return 1LL;
  }
  LockedVadEvent = MiLocateLockedVadEvent(v1, 0x100u);
  result = MiGetAweViewPageSize(LockedVadEvent + 24);
  if ( !result )
  {
    v5 = *(_QWORD *)(v4 + 72);
    if ( (*(_DWORD *)(v5 + 8) & 1) == 0 )
    {
      return MiPageChainCount((_KPROCESS *)v5);
    }
  }
  return result;
}
