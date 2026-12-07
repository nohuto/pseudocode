/*
 * XREFs of VidSchResumeSchedulerForSource
 * Callers:
 *     <none>
 * Callees:
 *     VidSchiResumeFlipQueues
 */

void __fastcall VidSchResumeSchedulerForSource(_KEVENT *a1, int a2)
{
  if ( a2 )
  {
    VidSchiResumeFlipQueues(a1, a2);
  }
}
