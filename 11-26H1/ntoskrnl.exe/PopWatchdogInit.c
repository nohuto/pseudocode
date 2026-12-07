/*
 * XREFs of PopWatchdogInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     KeInitializeTriageDumpDataArray
 *     KeRegisterBugCheckReasonCallback
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 */

char PopWatchdogInit()
{
  NTSTATUS v0; // eax

  qword_140F0D2F8 = (__int64)&PopWatchdogList;
  PopWatchdogList = (__int64)&PopWatchdogList;
  PopWatchdogLock = 0LL;
  PopAcquirePolicyLock();
  *(_QWORD *)&stru_140F11290.Header.Lock = 8LL;
  stru_140F11290.Header.WaitListHead.Blink = &stru_140F11290.Header.WaitListHead;
  stru_140F11290.Header.WaitListHead.Flink = &stru_140F11290.Header.WaitListHead;
  qword_140F11268 = (__int64)PopPowerActionWatchdog;
  qword_140F10FD8 = 0LL;
  qword_140F11248 = 0LL;
  stru_140F11290.DueTime.QuadPart = 0LL;
  stru_140F11290.Period = 0;
  stru_140F11290.Processor = 0;
  stru_140F11290.TimerDifObjTracking = 0;
  dword_140F11250 = 275;
  qword_140F11270 = 0LL;
  qword_140F11288 = 0LL;
  qword_140F11260 = 0LL;
  byte_140F112D0 = 1;
  PopReleasePolicyLock();
  stru_140E01D38.State = 0;
  v0 = KeInitializeTriageDumpDataArray(&KtriageDumpDataArray, 0x40u);
  if ( v0 >= 0 )
  {
    LOBYTE(v0) = KeRegisterBugCheckReasonCallback(
                   &stru_140E01D38,
                   CallbackRoutine,
                   KbCallbackTriageDumpData,
                   off_140E01D30);
    if ( (_BYTE)v0 )
    {
      PopWatchdogDumpControlContext = 1;
    }
  }
  return v0;
}
