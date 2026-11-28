/*
 * XREFs of NtfsBuildCorruptionSimple @ 0x1400B9E4C
 * Callers:
 *     NtfsForceFullChkdsk @ 0x1400C9F04 (NtfsForceFullChkdsk.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsForceProactiveScan @ 0x140262164 (NtfsForceProactiveScan.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400B8640 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400B95F0 (NtfsInitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1400B980C (NtfsBuildCorruptionDescSimple.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsBuildCorruptionSimple(__int64 *a1, unsigned int a2, __int16 a3)
{
  char v6; // si
  int v7; // ebx
  __int64 v8; // r8

  v6 = 0;
  if ( a2 > 0x13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x4216D9u);
    return 3221225485LL;
  }
  else
  {
    v7 = NtfsInitializeCorruptionReference((__int64)a1, 0LL, 0, 0, 1);
    if ( v7 >= 0 )
    {
      v6 = 1;
      v7 = NtfsInitializeCorruptionRecordHeader(a1, a3);
      if ( v7 >= 0 )
        v7 = NtfsBuildCorruptionDescSimple(a1, a2, v8, 0, 0LL);
    }
    if ( v7 < 0 )
    {
      if ( v6 )
        NtfsUninitializeCorruptionReference(a1);
    }
    return (unsigned int)v7;
  }
}
