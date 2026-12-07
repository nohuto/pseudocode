/*
 * XREFs of KiInsertSecondarySignalList
 * Callers:
 *     KeDispatchSecondaryInterrupt
 * Callees:
 *     KiAcquireSecondarySignalListLock
 *     KiInsertQueueDpc
 *     KiReleaseSecondarySignalListLock
 */

void __fastcall KiInsertSecondarySignalList(_QWORD **a1)
{
  __int64 v2; // rcx
  bool v3; // zf
  unsigned __int8 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( *a1 != a1 )
  {
    KiAcquireSecondarySignalListLock(&v4);
    if ( *(__int64 **)(KiSecondarySignalList + 8) != &KiSecondarySignalList
      || (v2 = qword_140F16378, *(__int64 **)qword_140F16378 != &KiSecondarySignalList)
      || (_QWORD **)(*a1)[1] != a1
      || (_QWORD **)*a1[1] != a1 )
    {
      __fastfail(3u);
    }
    v3 = KiSecondarySignalDpcRunning == 0;
    *(_QWORD *)qword_140F16378 = a1;
    qword_140F16378 = (__int64)a1[1];
    *a1[1] = &KiSecondarySignalList;
    a1[1] = (_QWORD *)v2;
    if ( v3 )
    {
      KiSecondarySignalDpcRunning = 1;
      KiInsertQueueDpc((ULONG_PTR)&KiSecondarySignalDpc, 0LL, 0LL, 0LL, 0);
    }
    KiReleaseSecondarySignalListLock(v4);
  }
}
