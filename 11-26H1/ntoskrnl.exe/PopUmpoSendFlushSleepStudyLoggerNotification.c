/*
 * XREFs of PopUmpoSendFlushSleepStudyLoggerNotification
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeQueryPerformanceCounter
 *     memset_0
 *     PopDiagTraceFlushSleepStudyLogger
 *     PopDiagTraceFlushSleepStudyLoggerEnd
 *     PopUmpoSendPowerMessage
 */

void PopUmpoSendFlushSleepStudyLoggerNotification()
{
  int Src[22]; // [rsp+20h] [rbp-58h] BYREF

  qword_140F11718 = KeQueryPerformanceCounter(0LL).QuadPart;
  PopDiagTraceFlushSleepStudyLogger();
  memset_0(Src, 0, 0x48uLL);
  Src[0] = 13;
  PopUmpoSendPowerMessage(Src, 0x48uLL, 1, 0LL);
  qword_140F11720 = KeQueryPerformanceCounter(0LL).QuadPart;
  PopDiagTraceFlushSleepStudyLoggerEnd();
}
