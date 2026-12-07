/*
 * XREFs of MiReturnSystemCharges
 * Callers:
 *     MiCleanupPageTablePages
 *     MiDeleteSparseRange
 *     MiDeleteSystemPageTableTail
 *     MiGetLargePagesForSystemMapping
 *     MiGetPageTablePages
 *     MiInitializeDynamicBitmap
 *     MiReturnPhysicalPoolPages
 *     MiReturnPoolCharges
 * Callees:
 *     MiReturnCommit
 *     MiReturnResident
 */

unsigned __int64 __fastcall MiReturnSystemCharges(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, int a4)
{
  unsigned __int64 v7; // rax

  MiReturnCommit(a1, a3, 0);
  if ( a4 != 1 )
  {
    v7 = -(__int64)a2;
    if ( a4 == 3 )
    {
      _InterlockedAdd64(&qword_140E36A70, v7);
    }
    else
    {
      _InterlockedAdd64(&qword_140E36A60, v7);
    }
  }
  return MiReturnResident(a1, a2);
}
