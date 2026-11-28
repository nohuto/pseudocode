/*
 * XREFs of NtfsSetCorruptLogVdl @ 0x1C01687FC
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C0168254 (NtfsFormatCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsSetCorruptLogVdl(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int32 v3; // ebx
  __int64 v4; // rsi
  int v7; // r8d

  v3 = 0;
  v4 = a3;
  if ( *(_QWORD *)(a2 + 32) < a3 )
    v4 = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)(a2 + 40) < v4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 4391975);
    *(_QWORD *)(a2 + 40) = v4;
    if ( !NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0) )
    {
      v3 = -1073739765;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 4391994;
LABEL_13:
        NtfsStatusTraceAndDebugInternal(0LL, v3, v7);
        return v3;
      }
      return v3;
    }
    v3 = CcSetFileSizesEx(*(PFILE_OBJECT *)(a2 + 264), (PCC_FILE_SIZES)(a2 + 24));
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v3 )
  {
    v7 = 4392008;
    goto LABEL_13;
  }
  return v3;
}
