/*
 * XREFs of NtfsSetDesiredStorageClassInfo @ 0x1401F4808
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetDesiredStorageClass @ 0x1401F48AC (NtfsSetDesiredStorageClass.c)
 */

__int64 __fastcall NtfsSetDesiredStorageClassInfo(int a1)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx

  v1 = NtfsSetDesiredStorageClass(a1);
  v2 = v1;
  if ( NtfsStatusDebugFlags
    && v1
    && v1 != 294
    && v1 - 298 > 1
    && v1 < 0xFFFFFFED
    && v1 != -1073741608
    && v1 != -1073741802
    && v1 != -1073741807
    && v1 + 2147483643 > 1
    && v1 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v1, 0x44004Cu);
  }
  return v2;
}
