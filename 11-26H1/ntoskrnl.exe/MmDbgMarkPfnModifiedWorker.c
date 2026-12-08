/*
 * XREFs of MmDbgMarkPfnModifiedWorker
 * Callers:
 *     ExpDebuggerWorker
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCaptureDirtyBitToPfn
 *     MiDbgCompactPatchTable
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageChargeAndDecRef
 */

void MmDbgMarkPfnModifiedWorker()
{
  __int64 i; // rdi
  __int64 v1; // rsi
  unsigned __int8 CurrentIrql; // bp
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  _KSCHEDULING_GROUP_POLICY v5; // [rsp+60h] [rbp+8h] BYREF

  for ( i = 0LL; i != 32; ++i )
  {
    v1 = qword_140E2F248[i];
    if ( (v1 & 1) != 0 )
    {
      _InterlockedExchange64(&qword_140E2F248[i], 0LL);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      v5.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 23), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v5);
        }
        while ( *(__int64 *)(v1 + 23) < 0 );
      }
      v3 = MiCaptureDirtyBitToPfn(v1 - 1);
      MiRemoveLockedPageChargeAndDecRef(v1 - 1);
      v4 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v1 + 39) >> 43) & 0x3FFLL));
      _InterlockedAnd64((volatile signed __int64 *)(v1 + 23), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      if ( v3 )
      {
        MiReleasePageFileInfo(v4, v3, 0);
      }
    }
  }
  MiDbgCompactPatchTable(0);
}
