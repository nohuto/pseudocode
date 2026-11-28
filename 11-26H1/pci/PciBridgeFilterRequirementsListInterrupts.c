/*
 * XREFs of PciBridgeFilterRequirementsListInterrupts @ 0x14006FF0C
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x1400A4510 (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     PciFilterRequirementsListInterrupts @ 0x1400A954C (PciFilterRequirementsListInterrupts.c)
 */

__int64 __fastcall PciBridgeFilterRequirementsListInterrupts(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r9
  BOOL v3; // r8d

  result = *(unsigned int *)(a1 + 920);
  if ( (result & 0x4000) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 1008);
    v3 = 0;
    if ( v2 )
    {
      if ( *(_DWORD *)v2 == 4
        || *(_DWORD *)v2 == 6
        && (*(_BYTE *)(v2 + 2568)
         || WPP_MAIN_CB.DeviceLock.Header.LockNV
         && *(_WORD *)(v2 + 82)
         && *(_WORD *)(v2 + 84)
         && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(v2 + 8) + 168LL) + 72LL) & 8) != 0
          || (PciSystemWideHackFlags & 0x80u) != 0LL
          || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 8) != 0)
         && (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(v2 + 8) + 168LL) + 72LL) < 0
          || (PciSystemWideHackFlags & 0x80u) != 0LL
          || ((__int64)WPP_MAIN_CB.Dpc.DeferredContext & 0x80) != 0)) )
      {
        v3 = 1;
      }
    }
    else
    {
      v3 = *(_BYTE *)(a1 + 12) == 2;
    }
    return PciFilterRequirementsListInterrupts(v3);
  }
  return result;
}
