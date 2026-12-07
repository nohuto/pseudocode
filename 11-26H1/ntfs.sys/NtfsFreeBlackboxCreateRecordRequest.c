/*
 * XREFs of NtfsFreeBlackboxCreateRecordRequest
 * Callers:
 *     NtfsBlackboxRecordWorker
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeBlackboxCreateRecordRequest(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[6];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  ExFreePoolWithTag(P, 0);
}
