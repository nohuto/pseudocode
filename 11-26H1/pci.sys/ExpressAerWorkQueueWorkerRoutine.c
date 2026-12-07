/*
 * XREFs of ExpressAerWorkQueueWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExpressRootPortEnableAerInterrupt
 *     PciRpRcecReportAerEventsToWhea
 */

BOOLEAN __fastcall ExpressAerWorkQueueWorkerRoutine(__int64 a1)
{
  _KINTERRUPT *v2; // rbx
  BOOLEAN result; // al
  _QWORD *v4; // r8

  PciRpRcecReportAerEventsToWhea(a1 + 40, 1);
  v2 = 0LL;
  result = _InterlockedExchange((volatile __int32 *)(a1 + 32), 0);
  if ( *(_DWORD *)(a1 + 60) == 4 )
  {
    ExpressRootPortEnableAerInterrupt(*(_QWORD *)(a1 + 160));
    v4 = *(_QWORD **)(a1 + 160);
    if ( *(_DWORD *)v4 == 4 )
    {
      v2 = (_KINTERRUPT *)v4[367];
      if ( *((_DWORD *)v4 + 659) == 3 )
      {
        v2 = (_KINTERRUPT *)*((_QWORD *)v2 + 3);
      }
    }
    else if ( *(_DWORD *)v4 == 6 )
    {
      v2 = (_KINTERRUPT *)v4[368];
    }
    return KeSynchronizeExecution(v2, ExpressBridgeSimulateAerInterrupt, v4);
  }
  return result;
}
