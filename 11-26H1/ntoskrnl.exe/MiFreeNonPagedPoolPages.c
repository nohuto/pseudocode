/*
 * XREFs of MiFreeNonPagedPoolPages
 * Callers:
 *     MiFinishDeleteNonPagedPtes
 * Callees:
 *     MiLogNonPagedPoolReleaseEvent
 *     MiReturnPhysicalPoolPages
 */

void __fastcall MiFreeNonPagedPoolPages(unsigned __int64 a1, _QWORD *a2)
{
  if ( a2[2] )
  {
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      MiLogNonPagedPoolReleaseEvent(a2);
    }
    MiReturnPhysicalPoolPages(a1, (__int64)a2);
  }
}
