/*
 * XREFs of RIMIDEIsCompatibleDevice
 * Callers:
 *     RIMIDEAdoptOrphanedRimDevs
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimInputTypeFromRimDev
 *     rimIsExplicitRimUsagesMatchingUsages
 */

__int64 __fastcall RIMIDEIsCompatibleDevice(_DWORD *a1, __int64 a2)
{
  int v4; // eax

  v4 = rimInputTypeFromRimDev(a2);
  if ( (v4 & a1[21]) == 0 )
  {
    return 0LL;
  }
  if ( v4 != 32 || a1[264] )
  {
    return 1LL;
  }
  if ( !a1[22] )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2451);
  }
  return rimIsExplicitRimUsagesMatchingUsages(
           (__int64)a1,
           *(_WORD *)(*(_QWORD *)(a2 + 472) + 16LL),
           *(_WORD *)(*(_QWORD *)(a2 + 472) + 18LL));
}
