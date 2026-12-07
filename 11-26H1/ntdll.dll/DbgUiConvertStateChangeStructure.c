/*
 * XREFs of DbgUiConvertStateChangeStructure
 * Callers:
 *     <none>
 * Callees:
 *     DbgUiConvertStateChangeStructureWorker
 */

NTSTATUS DbgUiConvertStateChangeStructure(PDBGUI_WAIT_STATE_CHANGE StateChange, LPDEBUG_EVENT DebugEvent)
{
  return DbgUiConvertStateChangeStructureWorker((int *)StateChange, (__int64)DebugEvent, 0);
}
