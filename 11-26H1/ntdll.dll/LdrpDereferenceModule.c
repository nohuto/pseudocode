/*
 * XREFs of LdrpDereferenceModule
 * Callers:
 *     AVrfCallAPILookupCallback
 *     AVrfInitializeVerifier
 *     EtwpProviderArrivalCallback
 *     LdrAddRefDll
 *     LdrDisableThreadCalloutsForDll
 *     LdrFindEntryForAddress
 *     LdrGetDllFullName
 *     LdrGetDllHandle
 *     LdrGetDllHandleByMapping
 *     LdrGetDllHandleByName
 *     LdrGetDllHandleEx
 *     LdrGetProcedureAddressForCaller
 *     LdrHotPatchNotify
 *     LdrIsModuleSxsRedirected
 *     LdrLoadDll
 *     LdrpApplyPatchImage
 *     LdrpCorInitialize
 *     LdrpEnclaveFreeModule
 *     LdrpFastpthReloadedDll
 *     LdrpFindLoadedDll
 *     LdrpFreeReplacedModule
 *     LdrpHandleProtectedDelayload
 *     LdrpHandleUnprotectedDelayLoad
 *     LdrpInitShimEngine
 *     LdrpIsCurrentPatchLatest
 *     LdrpLoadContextReplaceModule
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadDllInternal
 *     LdrpLoadPatchImage
 *     LdrpLoadShimEngine
 *     LdrpLoadWow64
 *     LdrpMapDllWithSectionHandle
 *     LdrpResolveProcedureAddress
 *     LdrpUnloadNode
 *     LdrQueryModuleServiceTags
 *     LdrResolveDelayLoadedAPI
 *     LdrSetImplicitPathOptions
 *     LdrUnloadDll
 *     RtlQueryInformationActivationContext
 *     TppAlpcpExecuteCallback
 * Callees:
 *     LdrpDestroyNode
 *     LdrpFindTlsEntry
 *     LdrpFreeUnicodeString
 *     LdrpUnmapModule
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap_0
 *     RtlReleaseActivationContext
 *     RtlReleaseSRWLockExclusive
 */

int __fastcall LdrpDereferenceModule(char *BaseAddress)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  char **v4; // r8
  PVOID *v5; // rdx
  _QWORD *v6; // rdi
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  _ACTIVATION_CONTEXT *v9; // rcx
  _UNKNOWN **TlsEntry; // rax
  _UNKNOWN **v11; // r14
  _UNKNOWN ***v12; // rax
  _QWORD *v13; // rdx

  v2 = (__int64 *)*((_QWORD *)BaseAddress + 19);
  LODWORD(v3) = *((_DWORD *)v2 + 6);
  if ( (_DWORD)v3 != -1 )
  {
    v3 = *v2;
    if ( (*(_DWORD *)(*v2 - 56) & 0x20) == 0 )
    {
      LODWORD(v3) = _InterlockedExchangeAdd((volatile signed __int32 *)BaseAddress + 69, 0xFFFFFFFF);
      if ( (_DWORD)v3 == 1 )
      {
        RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
        v4 = (char **)*((_QWORD *)BaseAddress + 20);
        if ( v4[1] != BaseAddress + 160 || (v5 = (PVOID *)*((_QWORD *)BaseAddress + 21), *v5 != BaseAddress + 160) )
        {
LABEL_7:
          __fastfail(3u);
        }
        *v5 = v4;
        v4[1] = (char *)v5;
        v6 = (_QWORD *)*((_QWORD *)BaseAddress + 19);
        v7 = (_QWORD *)*v6;
        RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
        if ( *((_WORD *)BaseAddress + 55) )
        {
          RtlAcquireSRWLockExclusive(&LdrpTlsLock);
          TlsEntry = LdrpFindTlsEntry(BaseAddress);
          v11 = TlsEntry;
          if ( TlsEntry )
          {
            v12 = (_UNKNOWN ***)*TlsEntry;
            if ( v12[1] != v11 )
            {
              goto LABEL_7;
            }
            v13 = v11[1];
            if ( (_UNKNOWN **)*v13 != v11 )
            {
              goto LABEL_7;
            }
            *v13 = v12;
            v12[1] = (_UNKNOWN **)v13;
            *((_BYTE *)LdrpTlsBitmap.Buffer + ((unsigned __int64)*((unsigned int *)v11 + 16) >> 3)) &= ~(1 << ((_DWORD)v11[8] & 7));
            RtlReleaseSRWLockExclusive(&LdrpTlsLock);
            RtlFreeHeap_0(LdrpTlsHeap, 0, v11);
          }
          else
          {
            RtlReleaseSRWLockExclusive(&LdrpTlsLock);
          }
        }
        LdrpUnmapModule((__int64)BaseAddress, v8);
        v9 = (_ACTIVATION_CONTEXT *)*((_QWORD *)BaseAddress + 17);
        if ( (unsigned __int64)&v9[-1].InlineStorageMapEntries[31] + 7 <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          RtlReleaseActivationContext(v9);
        }
        if ( *((_QWORD *)BaseAddress + 10) )
        {
          LdrpFreeUnicodeString((__int64)(BaseAddress + 72));
        }
        LODWORD(v3) = RtlFreeHeap_0(LdrpHeap, 0, BaseAddress);
        if ( v7 == v6 )
        {
          LODWORD(v3) = LdrpDestroyNode(v6);
        }
      }
    }
  }
  return v3;
}
