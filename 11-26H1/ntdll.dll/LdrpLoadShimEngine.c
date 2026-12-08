/*
 * XREFs of LdrpLoadShimEngine
 * Callers:
 *     LdrInitShimEngineDynamic
 *     LdrpInitShimEngine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpDereferenceModule
 *     LdrpInitializationFailure
 *     LdrpInitializeDllPath
 *     LdrpInitializeNode
 *     LdrpInitializeShimDllDependencies
 *     LdrpLoadDll
 *     LdrpLogInternal
 *     LdrpPinModule
 *     LdrpReleaseDllPath
 *     LdrpSendShimEngineInitialNotifications
 *     memset$thunk$772440563353939046
 *     RtlEnterCriticalSection
 *     RtlInitUnicodeString
 *     RtlLeaveCriticalSection
 *     ZwTerminateProcess
 */

char __fastcall LdrpLoadShimEngine(PCWSTR SourceString)
{
  char v2; // r14
  void (__fastcall *v3)(_QWORD); // r15
  int v4; // eax
  char *v5; // rbx
  _LDR_DATA_TABLE_ENTRY *v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // esi
  __int64 (__fastcall *v10)(__int64 *); // rdi
  __int64 i; // rax
  __int64 v12; // rbx
  __int64 v14; // [rsp+30h] [rbp-A9h]
  PVOID BaseAddress; // [rsp+40h] [rbp-99h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-91h] BYREF
  __int64 v17[16]; // [rsp+60h] [rbp-79h] BYREF

  memset_thunk_772440563353939046(v17, 0, 0x80uLL);
  BaseAddress = 0LL;
  DestinationString = 0LL;
  v2 = 1;
  LdrpInitializeDllPath(0LL, 16385LL, (__int64)v17);
  g_ShimsLoading = 1;
  v3 = (void (__fastcall *)(_QWORD))(__ROR8__(g_pfnSE_ShimDllLoaded, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie);
  while ( *SourceString )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    v4 = LdrpLoadDll(&DestinationString, (__int64)v17, 1, (__int64 *)&BaseAddress);
    if ( v4 >= 0 )
    {
      v5 = (char *)BaseAddress;
      v6 = (_LDR_DATA_TABLE_ENTRY *)BaseAddress;
      *((_DWORD *)BaseAddress + 26) |= 0x100u;
      LdrpPinModule(v6);
      v7 = *((_QWORD *)v5 + 19);
      if ( *(_DWORD *)(v7 + 56) == 7 )
      {
        v8 = LdrpInitializeNode(v7);
        v9 = v8;
        if ( v8 < 0 )
        {
          LODWORD(v14) = v8;
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrinit.c",
            3342LL,
            "LdrpLoadShimEngine",
            0,
            "Initializing the shim DLL \"%wZ\" failed with status 0x%08lx\n",
            &DestinationString,
            v14);
          v2 = 0;
          LdrpInitializationFailure(v9);
          ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9);
          break;
        }
      }
      v3(*((_QWORD *)v5 + 6));
      LdrpDereferenceModule(v5);
    }
    else
    {
      LODWORD(v14) = v4;
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        3316LL,
        "LdrpLoadShimEngine",
        0,
        "Loading the shim DLL \"%wZ\" failed with status 0x%08lx\n",
        &DestinationString,
        v14);
      v2 = 0;
    }
    SourceString += (unsigned __int64)DestinationString.MaximumLength >> 1;
  }
  LdrpReleaseDllPath(v17);
  ((void (*)(void))(SharedUserData.Cookie ^ __ROR8__(g_pfnSE_InstallBeforeInit, 64 - (SharedUserData.Cookie & 0x3F))))();
  v10 = (__int64 (__fastcall *)(__int64 *))(__ROR8__(g_pfnSE_DllLoaded, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie);
  RtlEnterCriticalSection(&LdrpDllNotificationLock);
  if ( g_ShimsEnabled )
  {
    for ( i = qword_1801C88F0; (__int64 *)i != &qword_1801C88F0; i = *(_QWORD *)i )
    {
      *(_BYTE *)(i + 105) &= ~8u;
    }
  }
  v12 = qword_1801C88F0;
  if ( LdrInitState < 2 )
  {
    goto LABEL_17;
  }
  while ( (__int64 *)v12 != &qword_1801C88F0 )
  {
    LdrpSendShimEngineInitialNotifications(*(__int64 **)(v12 + 152), v10);
LABEL_17:
    v12 = *(_QWORD *)v12;
  }
  g_ShimsLoading = 0;
  g_ShimsEnabled = 1;
  RtlLeaveCriticalSection(&LdrpDllNotificationLock);
  LdrpInitializeShimDllDependencies();
  return v2;
}
