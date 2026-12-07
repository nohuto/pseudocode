/*
 * XREFs of ?IncrementNumberOfQueuedFlipPerSource@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 * Callers:
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     VidSchiCompleteFlipEntry
 *     VidSchiEnsureVSyncEnabled
 *     VidSchiRedirectedFlipWaitOnSyncObject
 * Callees:
 *     <none>
 */

void __fastcall IncrementNumberOfQueuedFlipPerSource(struct _VIDSCH_GLOBAL *a1, unsigned int a2)
{
  __int64 v2; // rax

  if ( *((_BYTE *)a1 + 2500) )
  {
    v2 = 4LL * a2 + 804;
  }
  else
  {
    v2 = 804LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)((char *)a1 + v2));
}
