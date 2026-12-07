/*
 * XREFs of PiDqQueryActionQueueEntryFree
 * Callers:
 *     PiDqQueryFreeActiveData
 *     PiDqQuerySerializeActionQueue
 * Callees:
 *     ExFreePoolWithTag
 *     PiDmObjectRelease
 *     PiPnpRtlObjectEventRelease
 */

void __fastcall PiDqQueryActionQueueEntryFree(_QWORD *P)
{
  void *v2; // rcx
  char *v3; // rcx

  v2 = (void *)P[2];
  if ( v2 )
  {
    PiDmObjectRelease(v2);
  }
  v3 = (char *)P[3];
  if ( v3 )
  {
    PiPnpRtlObjectEventRelease(v3);
  }
  ExFreePoolWithTag(P, 'XpnP');
}
