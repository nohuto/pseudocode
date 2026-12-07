/*
 * XREFs of HvlpInitializeHvCrashdumpPhase2
 * Callers:
 *     HvlPhase2Initialize
 * Callees:
 *     IoAddTriageDumpDataBlock
 */

char __fastcall HvlpInitializeHvCrashdumpPhase2(__int64 a1, __int64 a2, __int64 a3, SIZE_T a4)
{
  __int64 v4; // r8
  SIZE_T v5; // r9
  __int64 v6; // r8
  SIZE_T v7; // r9
  __int64 v8; // r8
  SIZE_T v9; // r9
  char result; // al
  __int64 v11; // r8
  SIZE_T v12; // r9
  __int64 v13; // r8
  SIZE_T v14; // r9
  __int64 v15; // r8
  SIZE_T v16; // r9

  IoAddTriageDumpDataBlock((__int64)&HvlpFlags, (PVOID)4, a3, a4);
  IoAddTriageDumpDataBlock((__int64)&HvlpRootFlags, (PVOID)4, v4, v5);
  IoAddTriageDumpDataBlock((__int64)&HvlpEnlightenments, (PVOID)4, v6, v7);
  result = IoAddTriageDumpDataBlock((__int64)&HvlpCrashdumpData, (PVOID)0x100, v8, v9);
  if ( HvlpOfflineDumpFeatureEnabled )
  {
    IoAddTriageDumpDataBlock((__int64)&HvlpCrashDumpAreaSize, (PVOID)4, v11, v12);
    IoAddTriageDumpDataBlock((__int64)&HvlpLocalCrashdumpArea, (PVOID)8, v13, v14);
    return IoAddTriageDumpDataBlock(
             *(__int64 *)&HvlpLocalCrashdumpArea,
             (PVOID)(unsigned int)HvlpCrashDumpAreaSize,
             v15,
             v16);
  }
  return result;
}
