/*
 * XREFs of LdrUnloadDll
 * Callers:
 *     LdrpCodeAuthzInitialize
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeProcess
 *     RtlLogMessageInEventLogger
 *     RtlpTpWorkCallback
 *     RtlpTpWorkUnposted
 *     RtlQueueWorkItem
 *     RtlWnfDllUnloadCallback
 *     TppCallbackEpilog
 * Callees:
 *     LdrpAcquireLoaderLock
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDecrementNodeLoadCountLockHeld
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpReleaseLoaderLock
 *     LdrpUnloadNode
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

NTSTATUS LdrUnloadDll(PVOID DllHandle)
{
  NTSTATUS result; // eax
  __int64 v3; // rsi
  unsigned __int64 Root; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  NTSTATUS v9; // ebx
  __int64 v10; // rcx
  int v11; // [rsp+38h] [rbp+10h] BYREF

  result = 0;
  if ( byte_1801C8928 )
  {
    return result;
  }
  if ( !DllHandle )
  {
    return STATUS_DLL_NOT_FOUND;
  }
  if ( DllHandle == LdrpSystemDllBase )
  {
    v3 = LdrpNtDllDataTableEntry;
    goto LABEL_19;
  }
  v3 = 0LL;
  RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
  Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
  {
    if ( !LdrpModuleBaseAddressIndex.Root )
    {
      goto LABEL_18;
    }
    Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  }
  if ( !Root )
  {
    goto LABEL_18;
  }
  while ( (unsigned __int64)DllHandle > *(_QWORD *)(Root - 152) )
  {
    v6 = *(_QWORD *)(Root + 8);
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v6 )
    {
      goto LABEL_16;
    }
    Root ^= v6;
LABEL_17:
    if ( !Root )
    {
      goto LABEL_18;
    }
  }
  if ( (unsigned __int64)DllHandle < *(_QWORD *)(Root - 152) )
  {
    v6 = *(_QWORD *)Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v6 )
    {
      Root ^= v6;
      goto LABEL_17;
    }
LABEL_16:
    Root = v6;
    goto LABEL_17;
  }
  v5 = *(_QWORD *)(Root - 48);
  v3 = Root - 200;
  if ( *(_DWORD *)(v5 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v5 - 56LL) & 0x20) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(Root + 76));
  }
LABEL_18:
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
LABEL_19:
  if ( !v3 )
  {
    return STATUS_DLL_NOT_FOUND;
  }
  v7 = *(_QWORD *)(v3 + 152);
  v11 = 0;
  if ( *(_DWORD *)(v7 + 24) == 1 )
  {
    goto LABEL_30;
  }
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  v8 = *(_QWORD *)(v3 + 152);
  v9 = LdrpDecrementNodeLoadCountLockHeld(v8, 1, &v11);
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  if ( v11 )
  {
    LdrpAcquireLoaderLock();
    LdrpUnloadNode(v8);
    LdrpReleaseLoaderLock(v10, 8, 0);
  }
  if ( v9 == STATUS_RETRY )
  {
LABEL_30:
    if ( (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
    {
      LdrpDecrementModuleLoadCountEx(v3, 0);
    }
    else
    {
      LdrpDrainWorkQueue(0);
      LdrpDecrementModuleLoadCountEx(v3, 0);
      LdrpDropLastInProgressCount();
    }
    v9 = 0;
  }
  LdrpDereferenceModule((char *)v3);
  return v9;
}
