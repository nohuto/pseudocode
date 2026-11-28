/*
 * XREFs of ReleaseRestartState @ 0x1C011EEB8
 * Callers:
 *     NtfsRestartVolume @ 0x1C011ECF8 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsFreeRestartTable @ 0x1C00FE1CC (NtfsFreeRestartTable.c)
 */

void __fastcall ReleaseRestartState(__int64 a1, struct _ERESOURCE *a2, void *a3, char a4)
{
  if ( a4 )
  {
    ExReleaseResourceLite((PERESOURCE)(a1 + 1176));
    ExReleaseResourceLite((PERESOURCE)(a1 + 1072));
    ExReleaseResourceLite((PERESOURCE)(a1 + 840));
  }
  if ( a2 )
    NtfsFreeRestartTable(a2);
  if ( a3 )
    ExFreePoolWithTag(a3, 0);
}
