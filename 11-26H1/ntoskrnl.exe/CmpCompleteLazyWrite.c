/*
 * XREFs of CmpCompleteLazyWrite
 * Callers:
 *     CmpLazyWriteWorker
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetCoalescableTimer
 *     KiQueryUnbiasedInterruptTime
 */

void __fastcall CmpCompleteLazyWrite(PKTIMER Timer, __int64 *a2)
{
  KSPIN_LOCK *p_QuadPart; // rbp
  __int64 v5; // rcx
  KIRQL v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rax
  ULONG v9; // edi
  LARGE_INTEGER v10; // rax
  unsigned __int64 UnbiasedInterruptTime; // rax
  unsigned __int64 v12; // r11

  p_QuadPart = &Timer[2].DueTime.QuadPart;
  v6 = KeAcquireSpinLockRaiseToDpc(&Timer[2].DueTime.QuadPart);
  if ( a2 || ((__int64)Timer[2].TimerListEntry.Blink & 7) == 3 )
  {
    v7 = 1LL;
    if ( a2 )
    {
      v8 = *a2;
      v9 = *(_DWORD *)&Timer[2].Processor;
      v10.QuadPart = -v8;
    }
    else
    {
      LOBYTE(v5) = 1;
      v9 = 1000;
      UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v5);
      if ( UnbiasedInterruptTime >= v12 || v12 - UnbiasedInterruptTime <= 0x1312D00 )
      {
        v10.QuadPart = -20000000LL;
      }
      else
      {
        v9 = *(_DWORD *)&Timer[2].Processor;
        v10.QuadPart = UnbiasedInterruptTime - v12;
      }
    }
    KeSetCoalescableTimer(Timer, v10, 0, v9, (PKDPC)&Timer[1]);
  }
  else
  {
    v7 = 0LL;
  }
  Timer[2].TimerListEntry.Blink = (struct _LIST_ENTRY *)v7;
  KeReleaseSpinLock(p_QuadPart, v6);
}
