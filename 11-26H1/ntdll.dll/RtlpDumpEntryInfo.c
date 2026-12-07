/*
 * XREFs of RtlpDumpEntryInfo
 * Callers:
 *     RtlpScanHeapAllocBlocks
 * Callees:
 *     DbgPrint
 *     RtlSizeHeap
 */

ULONG __fastcall RtlpDumpEntryInfo(_DWORD *a1, char *a2)
{
  int v2; // edi
  char *v3; // rbx
  int v4; // eax

  v2 = (int)a1;
  if ( a1[4] == -571548178 )
  {
    v3 = a2;
  }
  else
  {
    v3 = a2 - 16;
    _m_prefetchw(a2 - 16);
    if ( *(a2 - 1) == 5 )
    {
      v3 -= 16 * (unsigned __int8)*(a2 - 2);
    }
  }
  v4 = RtlSizeHeap(a1, 0, a2);
  DbgPrint("%p  %-16Ix  %Id", v3, v2, v4);
  return DbgPrint("\n");
}
