/*
 * XREFs of wmain
 * Callers:
 *     NtProcessStartupW_AfterSecurityCookieInitialized
 * Callees:
 *     __security_check_cookie
 *     SmpDereferenceKnownSubSys
 *     SmpGetCoreProcessIds
 *     SmpGetFirstSessionId
 *     SmpInit
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpReadyBootSync
 *     SmpSearchKnownSubSysDatabase
 *     SmpTerminate
 *     SmpUnhandledExceptionFilter
 *     SmpUnlockKnownSubSysList
 *     SmpWaitForSingleSubSys
 *     SmpWaitForSubSysStartup
 *     SmscMain
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     WppInitUm
 */

__int64 __fastcall wmain(signed int a1, PCWSTR *a2, __int64 a3, int a4)
{
  NTSTATUS v8; // eax
  __int64 v9; // rdi
  __int64 v10; // r9
  NTSTATUS v11; // eax
  __int64 v12; // rdi
  void *v13; // rcx
  NTSTATUS v14; // eax
  int v15; // eax
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  unsigned int v18; // edi
  __int64 v19; // rcx
  ULONG FirstSessionId; // eax
  __int64 v21; // rcx
  ULONG v22; // eax
  volatile signed __int32 *v23; // r14
  int v24; // eax
  __int64 v25; // rsi
  NTSTATUS v26; // edi
  NTSTATUS InformationProcess; // eax
  int v28; // [rsp+30h] [rbp-108h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-100h] BYREF
  int ProcessInformation; // [rsp+48h] [rbp-F0h] BYREF
  int v31; // [rsp+4Ch] [rbp-ECh] BYREF
  unsigned __int64 Parameters; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v33; // [rsp+58h] [rbp-E0h]
  __int64 v34; // [rsp+60h] [rbp-D8h]
  __int64 v35; // [rsp+68h] [rbp-D0h]
  unsigned int v36; // [rsp+70h] [rbp-C8h]
  __int64 v37; // [rsp+78h] [rbp-C0h] BYREF
  int v38; // [rsp+80h] [rbp-B8h]
  _RTL_SRWLOCK SRWLock[2]; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+98h] [rbp-A0h]
  _DWORD v41[2]; // [rsp+A0h] [rbp-98h] BYREF
  PTP_WORK WorkReturn; // [rsp+A8h] [rbp-90h] BYREF
  PTP_ALPC AlpcReturn; // [rsp+B0h] [rbp-88h] BYREF
  _OWORD v44[3]; // [rsp+B8h] [rbp-80h] BYREF
  __int128 SystemInformation; // [rsp+E8h] [rbp-50h] BYREF
  __int128 v46; // [rsp+F8h] [rbp-40h]

  ProcessInformation = 0;
  memset(v44, 0, 44);
  v31 = 0;
  DestinationString = 0LL;
  v28 = 0;
  *(_OWORD *)&SRWLock[0].Ptr = 0LL;
  v40 = 0LL;
  Parameters = (unsigned __int64)&DestinationString;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v41[0] = 2;
  v41[1] = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessMitigationPolicy, v41, 8u);
  ProcessInformation = 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandleCheckingMode, &ProcessInformation, 4u);
  RtlSetHeapInformation(0LL, HeapEnableTerminationOnCorruption, 0LL, 0LL);
  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation();
  if ( EtwEventRegister(&SmssEventProvider, 0LL, 0LL, &SmpTraceHandle) )
  {
    SmpTraceHandle = 0LL;
  }
  qword_1400314F0 = 0LL;
  WPP_MAIN_CB = 0LL;
  qword_1400314F8 = 1LL;
  WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_Smss;
  WPP_GLOBAL_Control = &WPP_MAIN_CB;
  WppInitUm();
  SmpHostSmss = RtlGetCurrentServiceSessionId() == 0;
  SystemInformation = 0LL;
  v46 = 0LL;
  NtQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInformation, 0x20u, 0LL);
  SmpSoftBoot = (BYTE8(v46) & 4) != 0;
  SmpSoftBootSystemHiveReady = (BYTE8(v46) & 0x20) != 0;
  SmpBugcheckRecovery = (WORD4(v46) & 0x4000) != 0LL;
  if ( a1 <= 1 )
  {
    SmpPrimarySmss = 1;
    SmpReadyBootSync();
    RtlInitUnicodeStringEx(&SmpHelperCmd, *a2);
    RtlSetThreadIsCritical(1u, 0LL, 0);
    v31 = 11;
    NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessBasePriority, &v31, 4u);
    if ( (SharedUserData.SharedDataFlags & 0x20) != 0 )
    {
      v28 = 3;
      v8 = NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessAffinityUpdateMode, &v28, 4u);
      v9 = (unsigned int)v8;
      if ( v8 < 0 )
      {
        SmpLogFailure("wmain", 353, v8);
        RtlInitUnicodeString(&DestinationString, L"Session Manager failed to set affinity update mode");
        LODWORD(v10) = v9;
        v33 = v9;
        goto LABEL_39;
      }
    }
    if ( a4 )
    {
      SmpDebug = a4;
    }
    AlpcReturn = 0LL;
    WorkReturn = 0LL;
    *(_OWORD *)&SRWLock[0].Ptr = 0LL;
    v40 = 0LL;
    RtlInitializeSRWLock(SRWLock);
    v11 = TpAllocPool((PTP_POOL *)&SRWLock[1], 0LL);
    v12 = (unsigned int)v11;
    if ( v11 >= 0 )
    {
      LODWORD(v40) = SmpNumberInitialSessions;
      v14 = TpSetPoolMinThreads((PTP_POOL)SRWLock[1].Ptr, SmpNumberInitialSessions + 1);
      v12 = v14;
      if ( v14 >= 0 )
      {
        SmpCallbackEnviron.Version = 3;
        *(_OWORD *)&SmpCallbackEnviron.Pool = 0LL;
        SmpCallbackEnviron.CleanupGroupCancelCallback = 0LL;
        *(_OWORD *)&SmpCallbackEnviron.RaceDll = 0LL;
        SmpCallbackEnviron.FinalizationCallback = 0LL;
        SmpCallbackEnviron.u.Flags = 0;
        SmpCallbackEnviron.CallbackPriority = TP_CALLBACK_PRIORITY_NORMAL;
        SmpCallbackEnviron.Size = 72;
        SmpCallbackEnviron.Pool = (PTP_POOL)SRWLock[1];
        v15 = SmpInit();
        v12 = (unsigned int)v15;
        if ( v15 < 0 )
        {
          SmpLogFailure("wmain", 428, v15);
          RtlInitUnicodeString(&DestinationString, L"Session Manager Initialization");
          goto LABEL_13;
        }
        v16 = TpAllocAlpcCompletion(&AlpcReturn, SmpApiConnectionPort, SmpApiCallback, SRWLock, &SmpCallbackEnviron);
        v12 = (unsigned int)v16;
        if ( v16 >= 0 )
        {
          v17 = TpAllocWork(&WorkReturn, SmpCreateInitialSession, 0LL, &SmpCallbackEnviron);
          v12 = v17;
          if ( v17 >= 0 )
          {
            v18 = 0;
            v36 = 0;
            while ( v18 < SmpNumberInitialSessions )
            {
              TpPostWork(WorkReturn);
              if ( (unsigned int)SmpNumberInitialSessions > 1 && !v18 )
              {
                v38 = 0;
                v37 = 0LL;
                *(_QWORD *)&SystemInformation = 1LL;
                *((_QWORD *)&SystemInformation + 1) = &v37;
                LODWORD(v46) = 2;
                do
                {
                  FirstSessionId = SmpGetFirstSessionId(v19);
                  SmpWaitForSubSysStartup(FirstSessionId, 2, 0LL, (__int64)&v37);
                  v22 = SmpGetFirstSessionId(v21);
                  v23 = SmpSearchKnownSubSysDatabase(v22, (__int64)&SystemInformation);
                  SmpUnlockKnownSubSysList((__int64)&v37);
                }
                while ( !v23 );
                v24 = SmpWaitForSingleSubSys((__int64)v23);
                v25 = v24;
                if ( v24 < 0 )
                {
                  SmpLogFailure("wmain", 537, v24);
                  RtlInitUnicodeString(&DestinationString, L"Failed to locate core GUI process.");
                  SmpInitProgressByLine = 543;
                  SmpInitReturnStatus = v25;
                  SmpInitLastCall = (__int64)SmpWaitForSingleSubSys;
                  LODWORD(v10) = v25;
                  v33 = v25;
                  goto LABEL_39;
                }
                SmpDereferenceKnownSubSys(v23);
              }
              v36 = ++v18;
            }
            SmpGetCoreProcessIds(0, &v37);
            v26 = NtWaitForMultipleObjects(1u, SmpCoreSubsysProcess, WaitAny, 0, 0LL);
            if ( v26 )
            {
              RtlInitUnicodeString(&DestinationString, L"Unexpected error code from NtWaitForMultipleObjects");
              LODWORD(v44[0]) = v26;
              InformationProcess = 0;
            }
            else
            {
              RtlInitUnicodeString(&DestinationString, L"Master Subsystem Process");
              InformationProcess = NtQueryInformationProcess(
                                     SmpCoreSubsysProcess[0],
                                     ProcessBasicInformation,
                                     v44,
                                     0x30u,
                                     0LL);
              v26 = v44[0];
            }
            v10 = v26;
            if ( InformationProcess < 0 )
            {
              v10 = -1073741823LL;
            }
            v33 = v10;
LABEL_39:
            SmpLogFailureString("wmain", 611, DestinationString.Buffer, v10);
            SmpTerminate(&Parameters, 1u, 4u);
            JUMPOUT(0x140001C49LL);
          }
          SmpLogFailure("wmain", 476, v17);
          RtlInitUnicodeString(&DestinationString, L"Thread pool work object allocation.");
          SmpInitProgressByLine = 486;
          SmpInitReturnStatus = v12;
          v13 = TpAllocWork;
        }
        else
        {
          SmpLogFailure("wmain", 446, v16);
          RtlInitUnicodeString(&DestinationString, L"ALPC Completion object allocation");
          SmpInitProgressByLine = 456;
          SmpInitReturnStatus = v12;
          v13 = TpAllocAlpcCompletion;
        }
      }
      else
      {
        SmpLogFailure("wmain", 406, v14);
        RtlInitUnicodeString(&DestinationString, L"Configuring thread pool minimum thread number");
        SmpInitProgressByLine = 416;
        SmpInitReturnStatus = v12;
        v13 = TpSetPoolMinThreads;
      }
    }
    else
    {
      SmpLogFailure("wmain", 380, v11);
      RtlInitUnicodeString(&DestinationString, L"Thread pool allocation");
      SmpInitProgressByLine = 390;
      SmpInitReturnStatus = v12;
      v13 = TpAllocPool;
    }
    SmpInitLastCall = (__int64)v13;
LABEL_13:
    LODWORD(v10) = v12;
    v33 = v12;
    goto LABEL_39;
  }
  SmscMain(a1, (__int64)a2, a4);
  return 0LL;
}
