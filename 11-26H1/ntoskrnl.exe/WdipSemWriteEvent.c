/*
 * XREFs of WdipSemWriteEvent
 * Callers:
 *     WdipSemSqmAddToStream
 *     WdipSemSqmIncrementDword
 *     WdipSemSqmInit
 *     WdipSemWriteInflightLimitExceededEvent
 *     WdipSemWriteMisconfigEvent
 *     WdipSemWriteProviderLimitExceededEvent
 *     WdipSemWriteScenarioLimitExceededEvent
 *     WdipSemWriteSemActionsEvent
 *     WdipSemWriteSemFailureEvent
 * Callees:
 *     EtwEventEnabled
 *     EtwWrite
 */

NTSTATUS __fastcall WdipSemWriteEvent(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG a4,
        struct _EVENT_DATA_DESCRIPTOR *UserData)
{
  REGHANDLE v8; // rdi

  if ( !a2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = WdipSemRegHandle;
  if ( EtwEventEnabled(WdipSemRegHandle, a2) )
  {
    return EtwWrite(v8, a2, a3, a4, UserData);
  }
  else
  {
    return STATUS_INVALID_HANDLE;
  }
}
