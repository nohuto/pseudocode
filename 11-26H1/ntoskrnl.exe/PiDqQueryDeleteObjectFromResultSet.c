/*
 * XREFs of PiDqQueryDeleteObjectFromResultSet
 * Callers:
 *     PiDqQueryApplyObjectEvent
 *     PiDqQueryFreeActiveData
 * Callees:
 *     PiDmObjectRelease
 *     RtlDeleteElementGenericTableAvl
 */

void __fastcall PiDqQueryDeleteObjectFromResultSet(__int64 a1, void *a2)
{
  PVOID Buffer; // [rsp+38h] [rbp+10h] BYREF

  Buffer = a2;
  if ( RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 72), &Buffer) )
  {
    PiDmObjectRelease(Buffer);
  }
}
