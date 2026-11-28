/*
 * XREFs of InetReleasePortReservationsByKey @ 0x1C018DE6C
 * Callers:
 *     InetSetAllPortReservationGrantingParameters @ 0x1C018E050 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     DeleteExclusion @ 0x1C0077E98 (DeleteExclusion.c)
 */

void __fastcall InetReleasePortReservationsByKey(PERESOURCE Resource, __int64 a2)
{
  PVOID *p_ExclusiveWaiters; // rbx
  unsigned __int16 *v5; // rdx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  p_ExclusiveWaiters = &Resource[1].ExclusiveWaiters;
  while ( *p_ExclusiveWaiters )
  {
    v5 = (unsigned __int16 *)*p_ExclusiveWaiters;
    if ( a2 == *((_QWORD *)*p_ExclusiveWaiters + 4) )
    {
      *p_ExclusiveWaiters = *(PVOID *)v5;
      DeleteExclusion((__int64)Resource, v5);
    }
    else
    {
      p_ExclusiveWaiters = (PVOID *)*p_ExclusiveWaiters;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
