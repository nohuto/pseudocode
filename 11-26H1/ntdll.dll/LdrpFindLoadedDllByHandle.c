/*
 * XREFs of LdrpFindLoadedDllByHandle
 * Callers:
 *     LdrDisableThreadCalloutsForDll
 *     LdrHotPatchNotify
 *     LdrIsModuleSxsRedirected
 *     LdrpApplyPatchImage
 *     LdrpGetDelayloadExportDll
 *     LdrpIsCurrentPatchLatest
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchImage
 *     LdrQueryModuleServiceTags
 *     LdrResolveDelayLoadedAPI
 *     LdrSetImplicitPathOptions
 *     RtlQueryInformationActivationContext
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

__int64 __fastcall LdrpFindLoadedDllByHandle(PVOID a1, __int64 *a2, _DWORD *a3)
{
  __int64 v3; // rbx
  unsigned __int64 Root; // rdx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx

  v3 = 0LL;
  if ( a1 )
  {
    if ( a1 == LdrpSystemDllBase )
    {
      v3 = LdrpNtDllDataTableEntry;
      if ( a3 )
      {
        *a3 = *(_DWORD *)(*(_QWORD *)(LdrpNtDllDataTableEntry + 152) + 56LL);
      }
    }
    else
    {
      RtlAcquireSRWLockShared(&LdrpModuleDatatableLock);
      Root = (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
      if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && LdrpModuleBaseAddressIndex.Root )
      {
        Root = (unsigned __int64)&LdrpModuleBaseAddressIndex ^ (unsigned __int64)LdrpModuleBaseAddressIndex.Root;
      }
      if ( Root )
      {
        do
        {
          if ( (unsigned __int64)a1 < *(_QWORD *)(Root - 152) )
          {
            v8 = *(_QWORD *)Root;
          }
          else
          {
            if ( (unsigned __int64)a1 <= *(_QWORD *)(Root - 152) )
            {
              break;
            }
            v8 = *(_QWORD *)(Root + 8);
          }
          if ( (*(_BYTE *)&LdrpModuleBaseAddressIndex.0 & 1) != 0 && v8 )
          {
            Root ^= v8;
          }
          else
          {
            Root = v8;
          }
        }
        while ( Root );
        if ( Root )
        {
          v9 = *(_QWORD *)(Root - 48);
          v3 = Root - 200;
          if ( *(_DWORD *)(v9 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)v9 - 56LL) & 0x20) == 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(Root + 76));
          }
          if ( a3 )
          {
            *a3 = *(_DWORD *)(*(_QWORD *)(Root - 48) + 56LL);
          }
        }
      }
      RtlReleaseSRWLockShared(&LdrpModuleDatatableLock);
    }
  }
  *a2 = v3;
  return v3 == 0 ? 0xC0000135 : 0;
}
