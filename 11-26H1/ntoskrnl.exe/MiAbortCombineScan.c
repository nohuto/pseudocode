/*
 * XREFs of MiAbortCombineScan
 * Callers:
 *     MiChangePageAttributeBatchOld
 *     MiCompleteSecureProcessFault
 *     MiCopyPage
 *     MiCreateSlabEntry
 *     MiDeleteDynamicPfns
 *     MiFreePageToSlabAllocator
 *     MiInitializeMdlPfnSecureState
 *     MiLockPagesForCacheFlush
 *     MiUpdateSlabPagePlaceholderState
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiFlushSingleTbEntry
 */

void __fastcall MiAbortCombineScan(__int64 a1)
{
  __int64 v2; // rsi
  _QWORD *v3; // rsi
  _QWORD *i; // rbx
  _QWORD *v5; // rcx

  if ( dword_140E2EE04 )
  {
    v2 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140E2EE00);
    v3 = (_QWORD *)(v2 + 17664);
    for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
    {
      if ( i[6] == a1 )
      {
        v5 = (_QWORD *)i[7];
        if ( (*v5 & 1) != 0 )
        {
          *v5 = 0LL;
          MiFlushSingleTbEntry((__int64)((_QWORD)v5 << 25) >> 16, 1, 1);
        }
      }
    }
    ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EE00);
  }
}
