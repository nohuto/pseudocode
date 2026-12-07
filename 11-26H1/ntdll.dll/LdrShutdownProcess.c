/*
 * XREFs of LdrShutdownProcess
 * Callers:
 *     RtlExitUserProcess
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     EtwNotificationUnregister
 *     LdrpCallInitRoutine
 *     LdrpCallTlsInitializers
 *     LdrpLogInternal
 *     RtlActivateActivationContextUnsafeFast
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlDetectHeapLeaks
 *     RtlpHpEnvFlsCleanup
 *     RtlProcessFlsData
 *     SbGetCurrentSwitchContext
 *     UcpUnInitializeListHead
 */

void LdrShutdownProcess(void)
{
  struct _TEB *v0; // rdi
  _PEB *ProcessEnvironmentBlock; // rbx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rax
  void *FlsData; // rcx
  __int64 i; // rbx
  __int64 v5; // r14
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64); // rsi
  char v7; // bl
  struct _PEB *v8; // rax
  char *CurrentSwitchContext; // rax
  char *v10; // rbx
  REGHANDLE v11; // rcx
  REGHANDLE v12; // rcx
  REGHANDLE v13; // rcx
  REGHANDLE v14; // rcx
  _UNICODE_STRING CommandLine; // [rsp+40h] [rbp-E8h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v17; // [rsp+60h] [rbp-C8h]
  __int128 v18; // [rsp+70h] [rbp-B8h]
  __int128 v19; // [rsp+80h] [rbp-A8h]
  __int64 v20; // [rsp+90h] [rbp-98h]
  _QWORD v21[2]; // [rsp+A0h] [rbp-88h] BYREF
  __int128 v22; // [rsp+B0h] [rbp-78h]
  __int128 v23; // [rsp+C0h] [rbp-68h]
  __int128 v24; // [rsp+D0h] [rbp-58h]
  __int64 v25; // [rsp+E0h] [rbp-48h]

  CommandLine = 0LL;
  v0 = NtCurrentTeb();
  if ( !byte_1801C8928 )
  {
    ProcessEnvironmentBlock = v0->ProcessEnvironmentBlock;
    CommandLine = ProcessEnvironmentBlock->ProcessParameters->CommandLine;
    ProcessParameters = ProcessEnvironmentBlock->ProcessParameters;
    if ( (ProcessParameters->Flags & 1) == 0 )
    {
      CommandLine.Buffer = (wchar_t *)((char *)CommandLine.Buffer + (unsigned __int64)ProcessParameters);
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      8195LL,
      "LdrShutdownProcess",
      2,
      "Process 0x%p (%wZ) exiting\n",
      v0->ClientId.UniqueProcess,
      &CommandLine);
    qword_1801C8930 = (__int64)v0->ClientId.UniqueThread;
    byte_1801C8928 = 1;
    if ( g_ShimsEnabled )
    {
      ((void (*)(void))(__ROR8__(g_pfnSE_ProcessDying, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))();
    }
    FlsData = v0->FlsData;
    if ( FlsData )
    {
      RtlProcessFlsData(FlsData, 1u);
    }
    if ( (LdrpPolicyBits & 2) != 0
      || (AvrfAppVerifierMode & 1) != 0
      || (ProcessEnvironmentBlock->ProcessParameters->Flags & 0x40000000) != 0 )
    {
      for ( i = qword_1801C8918; (__int64 *)i != &qword_1801C8910; i = v5 )
      {
        v5 = *(_QWORD *)(i + 8);
        v6 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(i + 24);
        if ( v6 && (*(_DWORD *)(i + 72) & 0x80000) != 0 )
        {
          v16[0] = 72LL;
          v16[1] = 1LL;
          v17 = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          v20 = 0LL;
          RtlActivateActivationContextUnsafeFast((__int64)v16, *(_QWORD *)(i + 104));
          if ( *(_WORD *)(i + 78) )
          {
            if ( v0->ThreadLocalStoragePointer )
            {
              LdrpCallTlsInitializers(0, i - 32);
            }
          }
          LdrpCallInitRoutine(v6, *(_QWORD *)(i + 16), 0, 1LL);
          RtlDeactivateActivationContextUnsafeFast((__int64)v16);
        }
      }
      v7 = 0;
      if ( *(_WORD *)(LdrpImageEntry + 110) && v0->ThreadLocalStoragePointer )
      {
        v21[0] = 72LL;
        v21[1] = 1LL;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        RtlActivateActivationContextUnsafeFast((__int64)v21, *(_QWORD *)(LdrpImageEntry + 136));
        LdrpCallTlsInitializers(0, LdrpImageEntry);
        RtlDeactivateActivationContextUnsafeFast((__int64)v21);
      }
    }
    else
    {
      v7 = 1;
    }
    if ( g_isUcpListInitialized )
    {
      UcpUnInitializeListHead();
      v13 = qword_1801C26D8;
      dword_1801C26B8 = 0;
      qword_1801C26D8 = 0LL;
      EtwNotificationUnregister(v13, 0LL);
    }
    v8 = NtCurrentPeb();
    if ( VSMEnclaveProvidersRegistered && v8->ProcessHeap )
    {
      v12 = qword_1801C2A10;
      dword_1801C29F0 = 0;
      qword_1801C2A10 = 0LL;
      EtwNotificationUnregister(v12, 0LL);
      VSMEnclaveProvidersRegistered = 0;
    }
    if ( CastGuardProvidersRegistered )
    {
      v14 = qword_1801C2A48;
      dword_1801C2A28 = 0;
      qword_1801C2A48 = 0LL;
      EtwNotificationUnregister(v14, 0LL);
      CastGuardProvidersRegistered = 0;
    }
    if ( !v7 )
    {
      RtlDetectHeapLeaks();
    }
    CurrentSwitchContext = SbGetCurrentSwitchContext();
    v10 = CurrentSwitchContext;
    if ( CurrentSwitchContext )
    {
      v11 = *((_QWORD *)CurrentSwitchContext + 2);
      if ( v11 )
      {
        EtwNotificationUnregister(v11, 0LL);
        *((_QWORD *)v10 + 2) = 0LL;
      }
    }
    RtlpHpEnvFlsCleanup(1);
  }
}
