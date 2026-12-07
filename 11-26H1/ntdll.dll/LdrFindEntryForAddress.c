/*
 * XREFs of LdrFindEntryForAddress
 * Callers:
 *     LdrInitShimEngineDynamic
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpIsReparsePoint
 * Callees:
 *     LdrpDereferenceModule
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

NTSTATUS LdrFindEntryForAddress(PVOID DllHandle, PLDR_DATA_TABLE_ENTRY *Entry)
{
  unsigned __int64 Root; // rbx
  _LDR_DATA_TABLE_ENTRY *v5; // rsi
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned __int64 v9; // rax

  if ( !DllHandle )
  {
    return STATUS_DLL_NOT_FOUND;
  }
  RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
  Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 )
  {
    if ( !LdrpModuleBaseAddressIndex.Root )
    {
LABEL_16:
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
      return STATUS_DLL_NOT_FOUND;
    }
    Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
  }
  v5 = 0LL;
  if ( !Root )
  {
    goto LABEL_8;
  }
  while ( 1 )
  {
    v6 = *(_QWORD *)(Root - 152);
    if ( (unsigned __int64)DllHandle < v6 )
    {
      v9 = *(_QWORD *)Root;
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v9 )
      {
        Root ^= v9;
        goto LABEL_15;
      }
LABEL_14:
      Root = v9;
      goto LABEL_15;
    }
    if ( (unsigned __int64)DllHandle < v6 + *(unsigned int *)(Root - 136) )
    {
      break;
    }
    v9 = *(_QWORD *)(Root + 8);
    if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) == 0 || !v9 )
    {
      goto LABEL_14;
    }
    Root ^= v9;
LABEL_15:
    if ( !Root )
    {
      goto LABEL_16;
    }
  }
  v7 = *(_QWORD *)(Root - 48);
  if ( *(_DWORD *)(v7 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v7 - 56LL) & 0x20) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(Root + 76));
  }
  v5 = (_LDR_DATA_TABLE_ENTRY *)(Root - 200);
LABEL_8:
  RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
  if ( Root )
  {
    *Entry = v5;
    LdrpDereferenceModule((char *)v5);
    return 0;
  }
  return STATUS_DLL_NOT_FOUND;
}
