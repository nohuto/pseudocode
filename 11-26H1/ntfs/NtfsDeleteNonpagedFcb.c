/*
 * XREFs of NtfsDeleteNonpagedFcb @ 0x14020C850
 * Callers:
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1401FF8CC (NtfsCreateRootFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteNonpagedFcb(char *Entry)
{
  struct _LOOKASIDE_LIST_EX *v2; // rcx

  ExReinitializeResourceLite((PERESOURCE)(Entry + 64));
  if ( *(_WORD *)Entry == 1861 )
  {
    v2 = &NtfsFcbNonpagedIndexLookasideList;
  }
  else
  {
    ExReinitializeResourceLite((PERESOURCE)(Entry + 280));
    v2 = &NtfsFcbNonpagedDataLookasideList;
  }
  ExFreeToLookasideListEx(v2, Entry);
}
