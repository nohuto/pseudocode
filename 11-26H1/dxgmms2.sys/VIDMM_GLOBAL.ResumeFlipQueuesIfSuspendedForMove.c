/*
 * XREFs of ?ResumeFlipQueuesIfSuspendedForMove@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     VidSchiMarkFlipQueuesRunningStateOnPresentInfo
 *     VidSchiUnwaitFlipQueueUnderSchedulerSpinLock
 */

void __fastcall VIDMM_GLOBAL::ResumeFlipQueuesIfSuspendedForMove(VIDMM_GLOBAL *this)
{
  __int64 v2; // rbx
  _KEVENT *v3; // rdi
  __int64 v4; // rdx

  if ( *((_BYTE *)this + 45232) )
  {
    v2 = 0LL;
    v3 = *(_KEVENT **)(*((_QWORD *)this + 2) + 744LL);
    if ( v3[2].Header.Lock )
    {
      do
      {
        if ( 1 << v2 )
        {
          v4 = *((_QWORD *)&v3[143].Header.WaitListHead.Blink + v2);
          if ( v4 )
          {
            VidSchiMarkFlipQueuesRunningStateOnPresentInfo((__int64)v3, v4, 1u, 0LL);
          }
        }
        v2 = (unsigned int)(v2 + 1);
      }
      while ( (unsigned int)v2 < v3[2].Header.Lock );
    }
    VidSchiUnwaitFlipQueueUnderSchedulerSpinLock(v3);
    *((_BYTE *)this + 45232) = 0;
  }
}
