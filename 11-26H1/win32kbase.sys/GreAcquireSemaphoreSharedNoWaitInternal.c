/*
 * XREFs of ?GreAcquireSemaphoreSharedNoWaitInternal@@YAHPEAUHSEMAPHORE__@@@Z
 * Callers:
 *     EngAcquireSemaphoreSharedNoWait
 * Callees:
 *     <none>
 */

__int64 __fastcall GreAcquireSemaphoreSharedNoWaitInternal(_ERESOURCE *Resource)
{
  unsigned int v1; // ebx
  BOOLEAN v3; // al

  v1 = 0;
  if ( Resource )
  {
    PsEnterPriorityRegion();
    KeEnterCriticalRegion();
    v3 = ExAcquireResourceSharedLite(Resource, 0);
    v1 = v3;
    if ( !v3 )
    {
      KeLeaveCriticalRegion();
      PsLeavePriorityRegion();
    }
  }
  return v1;
}
