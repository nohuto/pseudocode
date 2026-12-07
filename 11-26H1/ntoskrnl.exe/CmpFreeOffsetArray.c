/*
 * XREFs of CmpFreeOffsetArray
 * Callers:
 *     CmDumpKeyToFile
 *     CmpFlushBackupHive
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CmpFreeOffsetArray(unsigned int a1, PVOID *a2)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
  {
    ExFreePoolWithTag(a2[3 * i + 1], 0);
  }
  ExFreePoolWithTag(a2, 0);
}
