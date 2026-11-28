/*
 * XREFs of ??1?$CAutoArrayMemPtr@K@@QEAA@XZ @ 0x1801EDD4C
 * Callers:
 *     __GetColumnAccessor_::_1_::dtor$0 @ 0x1805D992C (__GetColumnAccessor_--_1_--dtor$0.c)
 *     __GetColumnAccessor_::_1_::dtor$1 @ 0x1805D993E (__GetColumnAccessor_--_1_--dtor$1.c)
 *     _CLocalMetadataResultsTask::_RowsetToObjectCollection_::_1_::dtor$0 @ 0x1805D9950 (_CLocalMetadataResultsTask--_RowsetToObjectCollection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoArrayMemPtr<unsigned long>::~CAutoArrayMemPtr<unsigned long>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CZeroInitNew::operator delete(v2);
}
