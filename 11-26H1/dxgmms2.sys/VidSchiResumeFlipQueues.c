/*
 * XREFs of VidSchiResumeFlipQueues
 * Callers:
 *     VidSchResumeSchedulerForSource
 * Callees:
 *     VidSchiMarkFlipQueuesRunningStateOnPresentInfo
 *     VidSchiUnwaitFlipQueueUnderSchedulerSpinLock
 */

void __fastcall VidSchiResumeFlipQueues(_KEVENT *a1, int a2)
{
  __int64 i; // rdi
  __int64 v5; // rdx

  for ( i = 0LL; (unsigned int)i < a1[2].Header.Lock; i = (unsigned int)(i + 1) )
  {
    if ( _bittest(&a2, i) )
    {
      v5 = *((_QWORD *)&a1[143].Header.WaitListHead.Blink + i);
      if ( v5 )
      {
        VidSchiMarkFlipQueuesRunningStateOnPresentInfo((__int64)a1, v5, 1u, 0LL);
      }
    }
  }
  VidSchiUnwaitFlipQueueUnderSchedulerSpinLock(a1);
}
