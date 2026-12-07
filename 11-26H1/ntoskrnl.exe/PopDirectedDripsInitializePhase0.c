/*
 * XREFs of PopDirectedDripsInitializePhase0
 * Callers:
 *     PopInitializeDirectedDrips
 * Callees:
 *     PopDirectedDripsDiagInitialize
 *     PopDirectedDripsInitializeDisengageTimer
 *     PopDirectedDripsUmInitialize
 *     PopInitializeWorkItem
 */

void PopDirectedDripsInitializePhase0()
{
  qword_140F13FA0 = 0LL;
  stru_140F13F18.Header.WaitListHead.Blink = &stru_140F13F18.Header.WaitListHead;
  stru_140F13F18.Header.WaitListHead.Flink = &stru_140F13F18.Header.WaitListHead;
  LOWORD(stru_140F13F18.Header.Lock) = 1;
  stru_140F13F18.Header.Size = 6;
  stru_140F13F18.Header.SignalState = 0;
  dword_140F13F38[0] = -1946157056;
  dword_140F13FE0 = 0;
  qword_140F14138 = -1LL;
  unk_140F13FA8 = 0;
  dword_140F13FAC = 0;
  byte_140F13FB0 = 0;
  PopInitializeWorkItem(
    (__int64)&unk_140F13FB8,
    (__int64)PopDirectedDripsNotifyResiliencyCompletionWorker,
    (__int64)PopDirectedDripsState);
  PopDirectedDripsInitializeDisengageTimer((__int64)&unk_140F13FE8, 2, PopDirectedDripsWaitWakeTimeoutSeconds);
  PopDirectedDripsInitializeDisengageTimer((__int64)&unk_140F14088, 3, PopDirectedDripsSurprisePowerOnTimeoutSeconds);
  qword_140F14140 = 0LL;
  dword_140F14148 = 0;
  PopDirectedDripsDiagInitialize(0);
  PopDirectedDripsUmInitialize();
}
