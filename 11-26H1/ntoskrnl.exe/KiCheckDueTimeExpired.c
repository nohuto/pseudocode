/*
 * XREFs of KiCheckDueTimeExpired
 * Callers:
 *     KeWaitForMultipleObjects
 *     KiWaitForAllObjects
 * Callees:
 *     <none>
 */

__int64 __fastcall KiCheckDueTimeExpired(struct _KTHREAD *a1, int a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdx
  __int64 ThreadTimerDelay; // rax

  if ( a2 == 2 )
  {
    v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a1->RelativeTimerBias - SharedUserData.InterruptTimeBias;
    ThreadTimerDelay = a1->ThreadTimerDelay;
    if ( !a1->WaitMode
      || a1->WaitBlock[3].SpareLong
      || a1->WaitIrql
      || a1->ApcState.InProgressFlags
      || !(_DWORD)ThreadTimerDelay )
    {
      return v3 > a3;
    }
    return v3 > ThreadTimerDelay + a3;
  }
  else if ( a2 )
  {
    if ( a3 )
    {
      v3 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      return v3 > a3;
    }
    return 1LL;
  }
  else
  {
    return 0LL;
  }
}
