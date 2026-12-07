/*
 * XREFs of LdrProtectMrdata
 * Callers:
 *     AVrfInitializeVerifier
 *     LdrEnsureMrdataHeapExists
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeCfgScpHelpers
 *     LdrpInitializeExecutionOptions
 *     LdrpInitializeProcess
 *     LdrpLoadWow64
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlInitializeHistoryTable
 *     RtlInitializeNtUserPfn
 *     RtlInsertInvertedFunctionTable
 *     RtlInstallFunctionTableCallback
 *     RtlpAddVectoredHandler
 *     RtlpCallVectoredHandlers
 *     RtlpRemoveVectoredHandler
 *     RtlResetNtUserPfn
 *     RtlSetProtectedPolicy
 *     RtlxRemoveInvertedFunctionTable
 * Callees:
 *     LdrpChangeMrdataProtection
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall LdrProtectMrdata(int a1)
{
  _QWORD *SchedulerSharedDataSlot; // rdx
  __int64 i; // rax
  int v5; // ebx

  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        SchedulerSharedDataSlot[i] = &LdrpMrdataLock;
        break;
      }
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)&LdrpMrdataLock, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&LdrpMrdataLock, (__int64)SchedulerSharedDataSlot);
  }
  v5 = LdrpMrdataUnprotected;
  if ( !a1 )
  {
    if ( LdrpMrdataUnprotected )
    {
      if ( LdrpMrdataUnprotected == -1 )
      {
LABEL_15:
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
        __fastfail(0xEu);
      }
    }
    else
    {
      LdrpChangeMrdataProtection(4u);
    }
    LdrpMrdataUnprotected = v5 + 1;
    goto LABEL_10;
  }
  if ( !LdrpMrdataUnprotected )
  {
    goto LABEL_15;
  }
  --LdrpMrdataUnprotected;
  if ( v5 == 1 )
  {
    LdrpChangeMrdataProtection(2u);
  }
LABEL_10:
  RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
}
