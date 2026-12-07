/*
 * XREFs of WdipSemCleanStart
 * Callers:
 *     WdipSemInitialize
 *     WdipSemUpdate
 * Callees:
 *     WdipSemCleanupGroupPolicy
 *     WdipSemEnableSemProvider
 *     WdipSemGetLoggerIds
 *     WdipSemLoadConfigInfo
 *     WdipSemLoadGroupPolicy
 *     WdipSemLoadScenarioTable
 *     WdipSemShutdown
 *     WdipSemStartTimeoutCheck
 */

__int64 WdipSemCleanStart()
{
  int LoggerIds; // ebx

  LoggerIds = WdipSemGetLoggerIds();
  if ( LoggerIds < 0
    || (LoggerIds = WdipSemEnableSemProvider(), LoggerIds < 0)
    || (LoggerIds = WdipSemLoadConfigInfo(), LoggerIds < 0)
    || (LoggerIds = WdipSemLoadGroupPolicy(), LoggerIds < 0)
    || (LoggerIds = WdipSemLoadScenarioTable(), LoggerIds < 0) )
  {
    WdipSemCleanupGroupPolicy();
    goto LABEL_9;
  }
  LoggerIds = WdipSemStartTimeoutCheck();
  WdipSemCleanupGroupPolicy();
  if ( LoggerIds < 0 )
  {
LABEL_9:
    WdipSemShutdown();
    return (unsigned int)LoggerIds;
  }
  WdipSemEnabled = 1;
  return (unsigned int)LoggerIds;
}
