/*
 * XREFs of HalpInsertSecondarySignalList
 * Callers:
 *     HalpHandleMaskUnmaskSecondaryInterrupt
 *     HalpReleaseSecondaryIcEntryShared
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 *     KiInsertQueueDpc
 */

void __fastcall HalpInsertSecondarySignalList(__int64 a1)
{
  unsigned __int8 v2; // al
  _QWORD *v3; // rdx
  unsigned __int8 v4; // di
  bool v5; // zf

  v2 = HalpAcquireHighLevelLock(&SecondarySignalListLock);
  v3 = (_QWORD *)qword_140F8AF48;
  v4 = v2;
  if ( *(__int64 **)qword_140F8AF48 != &SecondarySignalList )
  {
    __fastfail(3u);
  }
  v5 = SecondarySignalDpcRunning == 0;
  *(_QWORD *)(a1 + 144) = &SecondarySignalList;
  *(_QWORD *)(a1 + 152) = v3;
  *v3 = a1 + 144;
  qword_140F8AF48 = a1 + 144;
  if ( v5 )
  {
    SecondarySignalDpcRunning = 1;
    KiInsertQueueDpc((ULONG_PTR)&SecondarySignalDpc, 0LL, 0LL, 0LL, 0);
  }
  HalpReleaseHighLevelLock(&SecondarySignalListLock, v4);
}
