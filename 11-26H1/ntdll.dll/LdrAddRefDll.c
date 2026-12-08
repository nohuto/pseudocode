/*
 * XREFs of LdrAddRefDll
 * Callers:
 *     RtlQueueWorkItem
 *     TppExecuteWaitCallback
 *     TppIopExecuteCallback
 *     TppJobpExecuteCallback
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpIncrementModuleLoadCount
 *     LdrpPinModule
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

NTSTATUS LdrAddRefDll(ULONG Flags, PVOID DllHandle)
{
  char v3; // si
  _LDR_DATA_TABLE_ENTRY *v4; // rdi
  unsigned __int64 Root; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  NTSTATUS Count; // eax
  NTSTATUS v9; // ebx

  v3 = Flags;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !DllHandle )
  {
    return STATUS_DLL_NOT_FOUND;
  }
  if ( DllHandle == LdrpSystemDllBase )
  {
    v4 = (_LDR_DATA_TABLE_ENTRY *)LdrpNtDllDataTableEntry;
    goto LABEL_17;
  }
  v4 = 0LL;
  RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
  Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
  {
    if ( !LdrpModuleBaseAddressIndex.Root )
    {
      goto LABEL_16;
    }
    Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  }
  if ( !Root )
  {
    goto LABEL_16;
  }
  while ( (unsigned __int64)DllHandle > *(_QWORD *)(Root - 152) )
  {
    v7 = *(_QWORD *)(Root + 8);
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v7 )
    {
      goto LABEL_14;
    }
    Root ^= v7;
LABEL_15:
    if ( !Root )
    {
      goto LABEL_16;
    }
  }
  if ( (unsigned __int64)DllHandle < *(_QWORD *)(Root - 152) )
  {
    v7 = *(_QWORD *)Root;
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v7 )
    {
      Root ^= v7;
      goto LABEL_15;
    }
LABEL_14:
    Root = v7;
    goto LABEL_15;
  }
  v6 = *(_QWORD *)(Root - 48);
  v4 = (_LDR_DATA_TABLE_ENTRY *)(Root - 200);
  if ( *(_DWORD *)(v6 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v6 - 56LL) & 0x20) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(Root + 76));
  }
LABEL_16:
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
LABEL_17:
  if ( !v4 )
  {
    return STATUS_DLL_NOT_FOUND;
  }
  if ( (v3 & 1) != 0 )
  {
    Count = LdrpPinModule(v4);
  }
  else
  {
    Count = LdrpIncrementModuleLoadCount((__int64)v4);
  }
  v9 = Count;
  LdrpDereferenceModule((char *)v4);
  return v9;
}
