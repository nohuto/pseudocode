/*
 * XREFs of KiProcessNMI
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalHandleNMI
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KiCheckForFreezeExecution
 *     KiFlushCurrentRsb
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 */

char __fastcall KiProcessNMI(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  unsigned int Number; // esi
  __int64 v8; // rdx
  _QWORD *v9; // rbx
  char v10; // di
  char v11; // al

  guard_dispatch_icall_no_overrides(0LL);
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    KiFlushCurrentRsb(v5, v4);
  }
  _mm_lfence();
  LOBYTE(v6) = KiCheckForFreezeExecution(a1, a2);
  if ( !(_BYTE)v6 )
  {
    Number = KeGetCurrentPrcb()->Number;
    v6 = KeInterlockedSetProcessorAffinityEx((__int64)&KiNmiInProgress, Number);
    if ( !v6 )
    {
      guard_dispatch_icall_no_overrides(1LL);
      v9 = KiNmiCallbackListHead;
      v10 = 0;
      if ( !KiNmiCallbackListHead )
      {
        goto LABEL_10;
      }
      do
      {
        LOBYTE(v8) = v10;
        v11 = guard_dispatch_icall_no_overrides(v9[2], v8);
        v9 = (_QWORD *)*v9;
        v10 |= v11;
      }
      while ( v9 );
      if ( !v10 )
      {
LABEL_10:
        while ( !KxTryToAcquireSpinLock((volatile signed __int32 *)&KiNMILock) )
        {
          do
          {
            KiCheckForFreezeExecution(a1, a2);
          }
          while ( KiNMILock );
        }
        _InterlockedCompareExchange(&KiBugCheckActive, 1, 0);
        HalHandleNMI(0LL);
        _InterlockedCompareExchange(&KiBugCheckActive, 0, 1);
        KxReleaseSpinLock(&KiNMILock);
      }
      LOBYTE(v6) = KeInterlockedClearProcessorAffinityEx((__int64)&KiNmiInProgress, Number);
    }
  }
  return v6;
}
