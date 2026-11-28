/*
 * XREFs of TxfUpdateTopsExceptionFilter @ 0x1C00497A8
 * Callers:
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0119B3C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateNewRMGuid @ 0x1C01B8F74 (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x1C01BADE8 (TxfFsctlModifyRm.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C001E824 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall TxfUpdateTopsExceptionFilter(__int64 a1, int **a2)
{
  NTSTATUS v4; // edx
  int v5; // ebx

  v4 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 3345183);
  v5 = **a2;
  NtfsCorruptionBreakPointTest(a1, v5);
  return v5 == -1073741608 || v5 == -1073741432;
}
