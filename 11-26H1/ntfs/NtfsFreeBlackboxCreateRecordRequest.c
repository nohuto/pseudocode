/*
 * XREFs of NtfsFreeBlackboxCreateRecordRequest @ 0x1400BB738
 * Callers:
 *     NtfsBlackboxRecordWorker @ 0x14026BF70 (NtfsBlackboxRecordWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeBlackboxCreateRecordRequest(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[6];
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreePoolWithTag(P, 0);
}
