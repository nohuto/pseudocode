/*
 * XREFs of NtfsDeleteNonpagedFcb
 * Callers:
 *     NtfsCreateFcb
 *     NtfsCreateRootFcb
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteNonpagedFcb(char *Entry)
{
  _LOOKASIDE_LIST_EX *v2; // rcx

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
