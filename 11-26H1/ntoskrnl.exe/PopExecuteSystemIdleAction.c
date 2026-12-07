/*
 * XREFs of PopExecuteSystemIdleAction
 * Callers:
 *     PopSystemIdleWorker
 * Callees:
 *     PopDiagTraceSystemIdleAction
 *     PopUpdatePdcSystemIdleState
 */

__int64 __fastcall PopExecuteSystemIdleAction(int a1, unsigned __int8 a2, __int64 a3)
{
  char v6; // cl
  unsigned int updated; // ebx

  if ( a1 == 1 || a1 == 2 || a1 == 3 || a1 == 4 )
  {
    v6 = a2;
  }
  else
  {
    if ( a1 != 5 )
    {
      updated = -1073741811;
      goto LABEL_8;
    }
    v6 = 0;
  }
  updated = PopUpdatePdcSystemIdleState(v6);
LABEL_8:
  *(_QWORD *)a3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL;
  *(_DWORD *)(a3 + 8) = a1;
  *(_BYTE *)(a3 + 12) = a2;
  *(_DWORD *)(a3 + 16) = updated;
  PopDiagTraceSystemIdleAction(a1, a2, updated);
  return updated;
}
