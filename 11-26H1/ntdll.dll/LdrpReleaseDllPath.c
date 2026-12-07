/*
 * XREFs of LdrpReleaseDllPath
 * Callers:
 *     LdrGetDllHandle
 *     LdrGetDllHandleEx
 *     LdrLoadEnclaveModule
 *     LdrpCorInitialize
 *     LdrpGetDelayloadExportDll
 *     LdrpGetProcApphelpCheckModule
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitShimEngine
 *     LdrpLoadPatchImage
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 *     LdrpMapDllSearchPath
 *     LdrpResolveProcedureAddress
 * Callees:
 *     RtlFreeHeap_0
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall LdrpReleaseDllPath(__int64 *a1)
{
  __int64 v1; // rbx
  _QWORD *SchedulerSharedDataSlot; // rdx
  __int64 i; // rax
  void *v6; // rbx

  if ( *((_BYTE *)a1 + 124) )
  {
    v1 = *a1;
    SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
      {
        if ( !SchedulerSharedDataSlot[i] )
        {
          SchedulerSharedDataSlot[i] = &RtlpCachedPathLock;
          break;
        }
      }
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&RtlpCachedPathLock, 0LL) )
    {
      RtlpAcquireSRWLockExclusiveContended(
        (volatile signed __int64 *)&RtlpCachedPathLock,
        (__int64)SchedulerSharedDataSlot);
    }
    if ( (*(_QWORD *)(v1 - 48))-- == 1LL )
    {
      RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
      v6 = (void *)(v1 - 128);
      if ( v6 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v6);
      }
    }
    else
    {
      RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
    }
  }
}
