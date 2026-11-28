/*
 * XREFs of IPSecDeRefOffloadParams @ 0x1402689F4
 * Callers:
 *     IPSecPlumbHw @ 0x140271A00 (IPSecPlumbHw.c)
 *     IPSecDeleteSaOffload @ 0x1402752E4 (IPSecDeleteSaOffload.c)
 * Callees:
 *     ReferenceRemove @ 0x14011616C (ReferenceRemove.c)
 *     IPSecUnplumbSa @ 0x140272050 (IPSecUnplumbSa.c)
 */

char __fastcall IPSecDeRefOffloadParams(__int64 a1, volatile signed __int32 **a2)
{
  __int64 v2; // r8

  if ( (unsigned int)ReferenceRemove(a1, *a2) )
    return 0;
  IPSecUnplumbSa(v2);
  return 1;
}
