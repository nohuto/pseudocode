/*
 * XREFs of MiFreeModWriterEntry
 * Callers:
 *     MiDeleteMappedMdls
 *     MiDeletePagefile
 *     MiMappedPageWriter
 *     MiWriteComplete
 * Callees:
 *     ExFreePoolWithTag
 *     MiReleaseWriteInProgressCharges
 */

void __fastcall MiFreeModWriterEntry(_QWORD *P, int a2)
{
  __int64 v3; // rsi
  void *v5; // rcx

  v3 = P[7];
  if ( (P[5] & 0x20) != 0 )
  {
    v5 = (void *)P[9];
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
  }
  ExFreePoolWithTag(P, 0);
  MiReleaseWriteInProgressCharges(v3, 1uLL, a2);
}
