/*
 * XREFs of HalpPmuArbiterStartPeriodicTimer
 * Callers:
 *     HalpRegisterPmuNotification
 * Callees:
 *     ExAllocateTimer
 *     ExSetTimer
 */

__int64 HalpPmuArbiterStartPeriodicTimer()
{
  unsigned int v0; // ebx
  _EX_TIMER *Timer; // rax

  v0 = 0;
  stru_140FBD478.WorkerRoutine = (void (__fastcall *)(void *))HalpPmuArbiterPeriodicWorkItem;
  stru_140FBD478.Parameter = 0LL;
  stru_140FBD478.List.Flink = 0LL;
  Timer = ExAllocateTimer((PEXT_CALLBACK)HalpPmuArbiterPeriodicTimerCallback, 0LL, 0x80000000);
  qword_140FBD470 = Timer;
  if ( Timer )
  {
    ExSetTimer(Timer, -(__int64)(unsigned int)(10000 * dword_140FBD4C0), (unsigned int)(10000 * dword_140FBD4C0), 0LL);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v0;
}
