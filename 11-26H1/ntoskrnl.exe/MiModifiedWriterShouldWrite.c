/*
 * XREFs of MiModifiedWriterShouldWrite
 * Callers:
 *     MiModifiedPageWriter
 * Callees:
 *     IoBoostThreadIoPriority
 *     KeCancelTimer
 *     KeResetEvent
 *     KeSetEvent
 *     MiModifiedWriterDeterminePriority
 *     MiModifiedWriterWaitForMdl
 *     MiModifiedWriterWakeMdls
 *     MiStoreCheckCompleteWriteBatch
 *     MiStoreUpdateMemoryConditions
 */

__int64 __fastcall MiModifiedWriterShouldWrite(__int64 a1, int *a2)
{
  _QWORD *v4; // rsi

  if ( *(_DWORD *)(a1 + 92) )
  {
    return 1LL;
  }
  if ( !*(_QWORD *)(a1 + 23456) )
  {
    return 1LL;
  }
  MiStoreCheckCompleteWriteBatch(a1);
  v4 = (_QWORD *)(a1 + 1048);
  if ( (_QWORD *)*v4 == v4 && !(unsigned int)MiModifiedWriterWaitForMdl((_BYTE *)a1) )
  {
    return 1LL;
  }
  if ( *(_DWORD *)(a1 + 844) )
  {
    KeResetEvent((PRKEVENT)(a1 + 840));
    if ( *(_DWORD *)(a1 + 836) )
    {
      IoBoostThreadIoPriority((KSPIN_LOCK *)KeGetCurrentThread(), 2, 0);
    }
  }
  if ( (unsigned __int8)*(_DWORD *)(a1 + 1356) )
  {
    *(_DWORD *)(a1 + 1344) = 0;
    KeSetEvent((PRKEVENT)(a1 + 1024), 0, 0);
    KeCancelTimer((PKTIMER)(a1 + 1352));
    *(_DWORD *)(a1 + 1352) = 0;
    *(_BYTE *)(a1 + 1352) = 8;
    *(_DWORD *)(a1 + 1356) = 0;
    *(_QWORD *)(a1 + 1368) = a1 + 1360;
    *(_QWORD *)(a1 + 1360) = a1 + 1360;
    *(_WORD *)(a1 + 1408) = 0;
    *(_BYTE *)(a1 + 1411) = 0;
    *(_QWORD *)(a1 + 1376) = 0LL;
    *(_DWORD *)(a1 + 1412) = 0;
  }
  if ( *(_DWORD *)(a1 + 1028) )
  {
    MiModifiedWriterWakeMdls(a1);
  }
  if ( *(_DWORD *)(a1 + 1172) )
  {
    KeResetEvent((PRKEVENT)(a1 + 1168));
    MiStoreUpdateMemoryConditions(a1);
  }
  if ( (_QWORD *)*v4 != v4 )
  {
    if ( (*(_DWORD *)(a1 + 1312) & 1) == 0
      || *(int *)(a1 + 1312) >> 1
      || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1312), 0, 1) != 1 )
    {
      return (unsigned int)MiModifiedWriterDeterminePriority(a1, a2) == 0;
    }
    KeResetEvent((PRKEVENT)(a1 + 880));
    return 1LL;
  }
  return 2LL;
}
