/*
 * XREFs of MiGetPteLink
 * Callers:
 *     MiBatchFlushCacheForAttributeChange
 *     MiChangePageAttributeBatchOld
 *     MiConvertContiguousPages
 *     MiLoadAttributeChangeFrame
 *     MiPerformFinalZeroing
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetPteLink(unsigned __int64 a1)
{
  unsigned __int64 v1; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  if ( !qword_140E2DB00 || (a1 & 0x10) != 0 )
  {
    v1 = a1;
  }
  else
  {
    v1 = a1 & qword_140E2DB08;
  }
  return (v1 >> 24) & 0x7FFFFFFFFFLL;
}
