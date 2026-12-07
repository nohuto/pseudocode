/*
 * XREFs of PopDirectedDripsWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KeWaitForSingleObject
 *     PopDeepSleepClearDisengageReason
 *     PopDiagTraceDirectedDripsWorker
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDirectedDripsRefreshDisengageState
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 */

void __fastcall __noreturn PopDirectedDripsWorkerRoutine(volatile __int64 *StartContext)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  struct _KLOCK_ENTRIES *v4; // r9
  int v5; // ecx
  char v6; // cl
  __int64 v7; // rdx

  while ( 1 )
  {
    while ( KeWaitForSingleObject((PVOID)(StartContext + 3), Executive, 0, 0, 0LL) )
    {
      ;
    }
    v2 = _InterlockedExchange64(StartContext + 1, 0LL);
    PopDiagTraceDirectedDripsWorker(v2);
    while ( v2 )
    {
      if ( (_DWORD)v2 )
      {
        _BitScanForward((unsigned int *)&v5, v2);
      }
      else
      {
        _BitScanForward((unsigned int *)&v5, HIDWORD(v2));
        LOBYTE(v5) = v6 + 32;
      }
      v7 = 1LL << v5;
      v2 &= ~(1LL << v5);
      if ( 1LL << v5 == 2 )
      {
        PopDirectedDripsRefreshDisengageState((__int64)StartContext);
      }
      else
      {
        switch ( v7 )
        {
          case 0x400LL:
            PopDirectedDripsHandleResiliencyNotification((__int64)StartContext, 1024LL, v3, v4);
            break;
          case 0x800LL:
            if ( *((_BYTE *)StartContext + 168) )
            {
              LOBYTE(v7) = 1;
              PopDirectedDripsResumeDevices((unsigned __int32 *)StartContext, v7, v3, v4);
              PopDirectedDripsSuspendDevices((signed __int32 *)StartContext);
            }
            break;
          case 0x800000000LL:
            PopDeepSleepClearDisengageReason(8);
            break;
        }
      }
    }
  }
}
