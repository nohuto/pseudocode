/*
 * XREFs of LdrResolveDelayLoadedAPI
 * Callers:
 *     LdrpResolveDelayLoadDescriptor
 *     LdrQueryOptionalDelayLoadedAPI
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 *     LdrpHandleProtectedDelayload
 *     LdrpHandleUnprotectedDelayLoad
 *     LdrpLogInternal
 *     LdrpUnsuppressAddressTakenIat
 */

PVOID LdrResolveDelayLoadedAPI(
        PVOID ParentModuleBase,
        PCIMAGE_DELAYLOAD_DESCRIPTOR DelayloadDescriptor,
        PDELAYLOAD_FAILURE_DLL_CALLBACK FailureDllHook,
        PDELAYLOAD_FAILURE_SYSTEM_ROUTINE FailureSystemHook,
        PIMAGE_THUNK_DATA ThunkAddress,
        ULONG Flags)
{
  void *ForwarderString; // rsi
  int LoadedDllByHandle; // eax
  char *v12; // rbx
  int v13; // eax
  PVOID BaseAddress[2]; // [rsp+40h] [rbp-38h] BYREF

  BaseAddress[0] = 0LL;
  ForwarderString = 0LL;
  if ( ((Flags & 0xFFFFDFFF) == 8 || (~((LdrpPolicyBits & 4) != 0 ? 32512 : 31488) & Flags) == 0)
    && (DelayloadDescriptor->Attributes.AllAttributes & 1) != 0 )
  {
    LoadedDllByHandle = LdrpFindLoadedDllByHandle(ParentModuleBase, (__int64 *)BaseAddress, 0LL);
    if ( LoadedDllByHandle < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrdload.c",
        1347LL,
        "LdrResolveDelayLoadedAPI",
        0,
        "LdrResolveDelayLoadedAPI:Unable to locate DLL based at 0x%p.Status = 0x%x\n",
        ParentModuleBase,
        LoadedDllByHandle);
    }
    else
    {
      ForwarderString = (void *)ThunkAddress->u1.ForwarderString;
      v12 = (char *)BaseAddress[0];
      if ( ThunkAddress->u1.ForwarderString - *((_QWORD *)BaseAddress[0] + 6) < *((unsigned int *)BaseAddress[0] + 16) )
      {
        if ( (*((_DWORD *)BaseAddress[0] + 26) & 0x8000) != 0 )
        {
          ForwarderString = (void *)LdrpHandleProtectedDelayload(
                                      (__int64)BaseAddress[0],
                                      &DelayloadDescriptor->Attributes.AllAttributes,
                                      (__int64 (__fastcall *)(__int64, _DWORD *))FailureDllHook,
                                      (__int64 (__fastcall *)(__int64, __int64))FailureSystemHook,
                                      ThunkAddress,
                                      Flags);
        }
        else
        {
          ForwarderString = (void *)LdrpHandleUnprotectedDelayLoad(
                                      (__int64)BaseAddress[0],
                                      &DelayloadDescriptor->Attributes.AllAttributes,
                                      (__int64 (__fastcall *)(__int64, _DWORD *))FailureDllHook,
                                      (__int64 (__fastcall *)(__int64, __int64))FailureSystemHook,
                                      (__int64 *)ThunkAddress,
                                      Flags);
          if ( ForwarderString )
          {
            if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression() )
            {
              v13 = LdrpUnsuppressAddressTakenIat(
                      (char *)ParentModuleBase,
                      (int)ThunkAddress - (int)ParentModuleBase,
                      (int)ThunkAddress - (int)ParentModuleBase);
              if ( v13 < 0 )
              {
                LdrpLogInternal(
                  (__int64)"minkernel\\ldr\\ldrdload.c",
                  1325LL,
                  "LdrResolveDelayLoadedAPI",
                  0,
                  "LdrResolveDelayLoadedAPI:Unable to unsuppress the export suppressed functions that are imported in the"
                  " DLL based at 0x%p.Status = 0x%x\n",
                  ParentModuleBase,
                  v13);
              }
            }
          }
        }
      }
      LdrpDereferenceModule(v12);
    }
  }
  return ForwarderString;
}
