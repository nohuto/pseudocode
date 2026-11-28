/*
 * XREFs of NtfsRepairRedirect @ 0x140287248
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsRepairClearInUse @ 0x1400EED4C (NtfsRepairClearInUse.c)
 *     NtfsRepairFirstFreeByte @ 0x1400EF914 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     NtfsRepairSegmentNumber @ 0x1400F10D0 (NtfsRepairSegmentNumber.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400F239C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400F2AE0 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixScb @ 0x1400F3DF4 (NtfsVerifyAndFixScb.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteAttribute @ 0x140291C90 (NtfsRepairDeleteAttribute.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1400BB7E4 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsSpotFixCorruption @ 0x1400CB0E0 (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1402873C0 (NtfsVerifyCorruption.c)
 */

__int64 __fastcall NtfsRepairRedirect(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  _OWORD *v4; // rbx
  __int16 v8; // cx
  signed int fixed; // ebx
  unsigned int v10; // r8d

  v4 = (_OWORD *)(a2 + 96);
  NtfsBuildCorruptionCtx_SelfHealingResult((__int64 *)(a2 + 96), a3[10], a3[11], a3[12], a3[13]);
  v8 = *(_WORD *)(*(_QWORD *)v4 + 2LL);
  if ( (v8 & 2) != 0 )
  {
    fixed = NtfsVerifyCorruption(a1, *(_QWORD *)(a1 + 104), v4, a2 + 128);
    if ( fixed >= 0 )
    {
      fixed = 1073743879;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3030482;
        goto LABEL_11;
      }
    }
  }
  else
  {
    if ( (v8 & 4) == 0 )
    {
      fixed = -1073739768;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v10 = 3030456;
      goto LABEL_11;
    }
    fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 104), v4, (_QWORD *)(a2 + 128));
    if ( fixed >= 0 )
    {
      fixed = 1073743879;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3030447;
LABEL_11:
        NtfsStatusTraceAndDebugInternal(0LL, fixed, v10);
      }
    }
  }
LABEL_12:
  *(_DWORD *)(a2 + 16) |= 0x8000u;
  if ( !a4 )
  {
    if ( NtfsStatusDebugFlags
      && fixed != 294
      && fixed
      && (unsigned int)(fixed - 298) > 1
      && (unsigned int)fixed < 0xFFFFFFED
      && fixed != -1073741608
      && fixed != -1073741802
      && fixed != -1073741807
      && (unsigned int)(fixed + 2147483643) > 1
      && fixed != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E3DDEu);
    }
    NtfsRaiseStatusInternal(a1, (unsigned int)fixed, 0LL, 0LL, 3030494LL);
  }
  return (unsigned int)fixed;
}
