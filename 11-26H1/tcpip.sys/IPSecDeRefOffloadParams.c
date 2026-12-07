/*
 * XREFs of IPSecDeRefOffloadParams
 * Callers:
 *     IPSecDeleteSaOffload
 *     IPSecPlumbHw
 * Callees:
 *     IPSecUnplumbSa
 *     ReferenceRemove
 */

char __fastcall IPSecDeRefOffloadParams(__int64 a1, volatile signed __int32 **a2)
{
  __int64 *v2; // r8

  if ( (unsigned int)ReferenceRemove(a1, *a2) )
  {
    return 0;
  }
  IPSecUnplumbSa(v2);
  return 1;
}
