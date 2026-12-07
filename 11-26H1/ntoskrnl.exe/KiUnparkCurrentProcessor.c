/*
 * XREFs of KiUnparkCurrentProcessor
 * Callers:
 *     KeTransitionProcessorParkState
 * Callees:
 *     EtwTraceParkTransition
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiAdjustReadyQueueScanOwnerOnParkingChange
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSendHeteroRescheduleIntRequest
 *     KiUpdateThreadPriority
 */

char __fastcall KiUnparkCurrentProcessor(__int64 a1, __int64 a2, __int64 *a3, int a4, int a5)
{
  char v5; // r12
  bool v9; // bp
  unsigned __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rdx
  char v13; // bl
  char v14; // bl
  char v15; // bl
  char result; // al

  v5 = a4;
  v9 = a4 == 3 && a5;
  v10 = *(_QWORD *)(a1 + 200);
  if ( !v9 )
  {
    _InterlockedXor64((volatile signed __int64 *)(a2 + 80), v10);
  }
  KiAdjustReadyQueueScanOwnerOnParkingChange(a1, a2, 0LL);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v11 + 120));
  v13 = *(_BYTE *)(a1 + 35);
  if ( v9 )
  {
    v14 = v13 & 0xDF;
  }
  else
  {
    v14 = v13 & 0xCF;
    if ( (*(_BYTE *)(a1 + 35) & 1) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a2 + 8), v10);
    }
  }
  *(_BYTE *)(a1 + 35) = v14;
  v15 = v14 & 1;
  if ( !v15 )
  {
    *(_BYTE *)(a1 + 14651) = 1;
  }
  if ( !v9 )
  {
    KiUpdateThreadPriority(a1, v12, *(_QWORD *)(a1 + 24), 0, v15 ^ 1);
    _InterlockedIncrement16((volatile signed __int16 *)(MmWriteableSharedUserData + 874));
  }
  result = KiReleasePrcbLocksForIsolationUnit(a3);
  if ( !v15 && !KeHeteroSystemVirtual && KeHeteroSystem )
  {
    result = KiSendHeteroRescheduleIntRequest((_QWORD *)a1);
  }
  if ( (WORD2(xmmword_140FC1C10) & 0x2000) != 0 )
  {
    return EtwTraceParkTransition(a1, a5, v5);
  }
  return result;
}
