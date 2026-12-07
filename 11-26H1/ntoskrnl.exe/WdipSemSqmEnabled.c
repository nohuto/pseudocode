/*
 * XREFs of WdipSemSqmEnabled
 * Callers:
 *     WdipSemLogInflightLimitExceededInformation
 *     WdipSemLogTimeoutInformation
 * Callees:
 *     EtwEventEnabled
 */

bool WdipSemSqmEnabled()
{
  return EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SQM_INCREMENT_DWORD)
      && EtwEventEnabled(WdipSemRegHandle, &WDI_SEM_EVENT_SQM_ADD_TO_STREAM);
}
