/*
 * XREFs of NtfsFlushVolumeExceptionFilter @ 0x140047AB8
 * Callers:
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFlushVolumeExceptionFilter(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // edi

  v3 = 0;
  if ( !NtfsStatusDebugFlags )
    goto LABEL_12;
  if ( a3 == 294 || !a3 || a3 - 298 <= 1 )
    goto LABEL_15;
  if ( a3 >= 0xFFFFFFED )
  {
LABEL_12:
    if ( a3 == -1073741432 || a3 == -1073741608 || a3 == -1073741202 )
      return 0LL;
    goto LABEL_15;
  }
  if ( a3 != -1073741802 && a3 != -1073741807 && a3 + 2147483643 > 1 && a3 != 259 )
  {
    if ( a3 == -1073741608 )
      return 0LL;
    NtfsStatusTraceAndDebugInternal(0LL, a3, 0x111BE1u);
    goto LABEL_12;
  }
LABEL_15:
  if ( a3 != -1073741810 && a3 != -1073741667 && a3 != -1073741662 )
  {
    LOBYTE(v3) = FsRtlIsNtstatusExpected(a3) != 0;
    return v3;
  }
  return 0LL;
}
