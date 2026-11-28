/*
 * XREFs of AleInitMasterHashTable @ 0x1C008DBE4
 * Callers:
 *     WfpAleInitialize @ 0x1C009012C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C008D488 (WfpHashtableCreateEx.c)
 *     WfpCreateFastRWLock @ 0x1C008DE70 (WfpCreateFastRWLock.c)
 *     WfpHashtableDestroy @ 0x1C0154360 (WfpHashtableDestroy.c)
 */

__int64 AleInitMasterHashTable()
{
  ULONG v0; // ecx
  unsigned int v1; // eax
  __int64 FastRWLock; // rbx

  v0 = gAleNumHashEntryBits;
  v1 = 6;
  do
  {
    ++v0;
    v1 >>= 1;
  }
  while ( v1 );
  gAleNumHashEntryBits = v0;
  FastRWLock = WfpHashtableCreateEx(v0, &gAleMasterHashTable);
  if ( FastRWLock )
    goto LABEL_7;
  FastRWLock = WfpCreateFastRWLock(&gAleHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gAleMasterHashTable);
LABEL_7:
    WfpReportError(FastRWLock, (int)"AleInitMasterHashTable");
  }
  return FastRWLock;
}
