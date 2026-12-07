/*
 * XREFs of KeInitializeTriageDumpDataArray
 * Callers:
 *     IopInitializeTriageDumpData
 *     PopBSDiagBugcheckCallback
 *     PopWatchdogDumpControlRoutine
 *     PopWatchdogInit
 *     PspCriticalProcessDeathInfoCollect
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall KeInitializeTriageDumpDataArray(PKTRIAGE_DUMP_DATA_ARRAY KtriageDumpDataArray, ULONG Size)
{
  NTSTATUS result; // eax

  if ( !KtriageDumpDataArray )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Size < 0x40 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  KtriageDumpDataArray->List.Blink = &KtriageDumpDataArray->List;
  KtriageDumpDataArray->List.Flink = &KtriageDumpDataArray->List;
  KtriageDumpDataArray->NumBlocksTotal = (Size - 48) >> 4;
  result = 0;
  KtriageDumpDataArray->NumBlocksUsed = 0;
  KtriageDumpDataArray->DataSize = 0;
  *(_QWORD *)&KtriageDumpDataArray->MaxDataSize = 0x2000000LL;
  KtriageDumpDataArray->ComponentName = 0LL;
  return result;
}
