/*
 * XREFs of IPsecInitMasterHashTable @ 0x14026DC40
 * Callers:
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpHashtableCreateEx @ 0x140128CD4 (WfpHashtableCreateEx.c)
 *     WfpCreateFastRWLock @ 0x140129210 (WfpCreateFastRWLock.c)
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 */

__int64 __fastcall IPsecInitMasterHashTable(_DWORD *a1)
{
  unsigned int v2; // edx
  ULONG v3; // ecx
  __int64 FastRWLock; // rbx

  v2 = 6;
  do
  {
    v3 = gIPsecNumHashEntryBits + 1;
    v2 >>= 1;
    ++gIPsecNumHashEntryBits;
    gIPsecHashEntryBitMask = (2 * gIPsecHashEntryBitMask) | 1;
  }
  while ( v2 );
  FastRWLock = WfpHashtableCreateEx(v3, &gIPsecMasterHashTable);
  if ( FastRWLock )
    goto LABEL_7;
  FastRWLock = WfpCreateFastRWLock(&gIPsecHashtableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
LABEL_7:
    WfpReportErrorIPSec(FastRWLock, (int)"IPsecInitMasterHashTable", 93);
    return FastRWLock;
  }
  *a1 = 1;
  return FastRWLock;
}
