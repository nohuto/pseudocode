/*
 * XREFs of Win32kBaseDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 *     ?CheckInitialSessions@@YAJXZ
 *     ?Create@CLeakTrackingAllocator@NSInstrumentation@@SAPEAV12@PEAX_N@Z
 *     ?EnsureRequiredApiSetExtensions@@YAXXZ
 *     ?Initialize@CoreMessagingKPort@@SAJXZ
 *     ?InitializeCursorGlobals@@YAJXZ
 *     ?InitializeDCEGlobals@@YAJXZ
 *     ?InitializePowerGlobals@@YAJXZ
 *     ?InitializeProcessThreadGlobals@@YAJXZ
 *     ?InitializeUserTypeIsolation@@YA_NXZ
 *     ?InitializeWin32SiloGlobals@@YAJW4SiloGlobalAccess@@@Z
 *     ?InitializeWppLogging@@YAJPEAU_DRIVER_OBJECT@@@Z
 *     ?IsWin32kRefreshed@@YA_NXZ
 *     ?ReportUsageForAllVelocityKeys@@YAXXZ
 *     ?VerifyDWMApiSetImplementation@@YAJXZ
 *     ?Win32KBaseDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CoreMsgInitialize
 *     CreateKernelEvent
 *     CreateKernelEventObject
 *     CreateKernelSemaphore
 *     CreatePerSessionWin32kCall
 *     CreateWin32kApiSetTable
 *     DCEInUseCountTelemetryInit
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline
 *     FreeWin32kApiSetTable
 *     InitCreateUserCrit
 *     InitializeGre
 *     InitializeTelemetryAssertsKMByName
 *     InitializeWin32KSyscallFilter
 *     InitSmartObjectRefLookaside
 *     InputInitialize
 *     IsCurrentSessionHostServiceSession
 *     IsCurrentSessionInServerSilo
 *     IsHostServiceSession
 *     IsServiceSession
 *     McGenEventRegister_EtwRegister
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     OPMInitialize
 *     RetrieveCurrentDisplayState
 *     RIMInitialize
 *     RtlLoadStringOrError
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 *     wil_InitializeFeatureStaging
 *     Win32UserInitialize
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall Win32kBaseDriverEntry(_QWORD *a1)
{
  _QWORD *UniqueProcess; // r15
  unsigned int v2; // r12d
  BOOL v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  __int64 SessionState; // rax
  int Win32kApiSetTable; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  ULONG_PTR v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  NTSTATUS v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  __int64 v24; // rdx
  __int64 SecurityDescriptor_low; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  BOOL v28; // eax
  NTSTATUS v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  struct _DRIVER_OBJECT *v38; // rcx
  char v39; // bl
  int (*v40)(void); // rax
  void (*v41)(void); // rax
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 Pool2; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  WPP_TRACE_CONTROL_BLOCK *v54; // rcx
  char v55; // si
  __int64 v56; // rax
  __int64 v57; // rdx
  char v58; // bl
  __int64 v59; // rax
  char v61; // al
  __int64 v62; // rdx
  __int64 QuadPart; // rcx
  int v64; // eax
  __int64 v65; // rcx
  int v66; // eax
  __int64 v67; // rcx
  int v68; // eax
  __int64 v69; // rdx
  int (*v70)(void); // rax
  void (*v71)(void); // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  unsigned __int64 PagedLookasideList; // rax
  __int64 v78; // rdx
  _UNKNOWN **v79; // rcx
  char v80; // r15
  char v81; // r12
  __int64 v82; // rax
  int v83; // eax
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  int (*v87)(void); // rax
  void (*v88)(void); // rax
  __int64 v89; // rax
  NTSTATUS v90; // eax
  __int64 v91; // rcx
  __int64 v92; // rdx
  int (*v93)(void); // rax
  void (__fastcall *v94)(__int64); // rax
  int v95; // eax
  __int64 v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rdx
  __int64 Win32kBaseApiSetTable; // rax
  void (__fastcall *v101)(void (__fastcall *)(struct _DRIVER_OBJECT *, __int64)); // rax
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // r8
  __int64 v111; // rcx
  _QWORD *v112; // rbx
  __int64 v113; // rax
  __int64 v114; // rdx
  __int64 v115; // r8
  int v116; // eax
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // r8
  void (*v120)(void); // rax
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // r8
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // r8
  int v129; // eax
  __int64 v130; // rcx
  int v131; // eax
  __int64 v132; // rcx
  int (*v133)(void); // rax
  void (*v134)(void); // rax
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 v138; // rcx
  __int64 v139; // rcx
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // rdx
  __int64 v149; // rcx
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // rdx
  __int64 v157; // rcx
  __int64 v158; // rdx
  __int64 v159; // rcx
  __int64 v160; // rcx
  __int64 v161; // rcx
  __int64 v162; // rcx
  __int64 v163; // rcx
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // rdx
  __int64 v167; // rcx
  __int64 v168; // rdx
  __int64 v169; // rcx
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // rcx
  __int64 v173; // rdx
  __int64 v174; // rcx
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // rcx
  __int64 v178; // rax
  int v179; // eax
  __int64 v180; // rcx
  NTSTATUS v181; // eax
  __int64 v182; // rcx
  __int64 v183; // rdx
  __int64 v184; // rcx
  NTSTATUS CurrentDisplayState; // eax
  __int64 v186; // rcx
  _EX_RUNDOWN_REF *v187; // rax
  __int64 v188; // rcx
  int v189; // eax
  __int64 v190; // rcx
  int v191; // eax
  int (*v192)(void); // rax
  __int64 (*v193)(void); // rax
  int v194; // eax
  int (*v195)(void); // rax
  __int64 (*v196)(void); // rax
  int v197; // eax
  int (*v198)(void); // rax
  __int64 (*v199)(void); // rax
  int v200; // eax
  __int64 v201; // rdx
  __int64 v202; // rcx
  __int64 v203; // rax
  __int64 v204; // rdx
  __int64 v205; // rcx
  __int64 v206; // [rsp+48h] [rbp-C0h]
  int SystemInformation; // [rsp+58h] [rbp-B0h] BYREF
  int v208; // [rsp+5Ch] [rbp-ACh]
  __int64 Buffer; // [rsp+60h] [rbp-A8h] BYREF
  CLIENT_ID ClientId; // [rsp+68h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES v211; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v213[192]; // [rsp+B8h] [rbp-50h] BYREF
  char v214[160]; // [rsp+178h] [rbp+70h] BYREF

  UniqueProcess = a1;
  ClientId.UniqueProcess = a1;
  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v213);
  if ( (unsigned int)W32GetDebugState() )
  {
    KeBugCheckEx(0x164u, 0x3AuLL, 0LL, 0LL, 0LL);
  }
  LODWORD(Buffer) = W32GetCurrentWin32kSessionId();
  v2 = Buffer;
  v3 = IsHostServiceSession(Buffer);
  v6 = 1;
  if ( (unsigned int)Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = *((unsigned int *)UniqueProcess + 4);
    if ( (v5 & 1) != 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v5, v4) + 69984) = 1;
      W32GetUserSessionState(v8, v7);
    }
  }
  if ( v3 )
  {
    v9 = wil_InitializeFeatureStaging();
    if ( v9 < 0 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v9, 0LL, 0LL);
    }
  }
  SessionState = W32GetSessionState(v5);
  Win32kApiSetTable = CreateWin32kApiSetTable((_QWORD *)(SessionState + 152));
  if ( Win32kApiSetTable < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, Win32kApiSetTable, 0LL, 0LL);
    }
    v13 = W32GetSessionState(v12);
    FreeWin32kApiSetTable((PVOID **)(v13 + 152));
    LODWORD(v14) = -1073741823;
LABEL_60:
    CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v213);
    return (unsigned int)v14;
  }
  *(_DWORD *)(W32GetUserGdiSessionState(v12) + 28) = 1;
  v16 = W32GetSessionState(v15);
  v17 = CreatePerSessionWin32kCall((__int64 *)(v16 + 152));
  LODWORD(v14) = v17;
  if ( v17 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v17, 0LL, 0LL);
    }
    goto LABEL_60;
  }
  if ( IsCurrentSessionInServerSilo() )
  {
    memset(&v211, 0, 40);
    v20 = ZwQueryInformationJobObject(0LL, JobObjectReserved16Information, &v211, 0x28u, 0LL);
    if ( v20 < 0 )
    {
      KeBugCheckEx(0x164u, v20, 0LL, 0LL, 0LL);
    }
    UserSessionState = W32GetUserSessionState(v22, v21);
    SecurityDescriptor_low = LODWORD(v211.SecurityDescriptor);
    *(_DWORD *)(UserSessionState + 72440) = v211.SecurityDescriptor;
  }
  else
  {
    SecurityDescriptor_low = W32GetUserSessionState(v19, v18);
    *(_DWORD *)(SecurityDescriptor_low + 72440) = SharedUserData.NtBuildNumber;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(SecurityDescriptor_low, v24) + 72440) < 0x4F7Cu
    || *(_DWORD *)(W32GetUserSessionState(v27, v26) + 72440) >= 0x55F0u )
  {
    *(_WORD *)(W32GetUserSessionState(v27, v26) + 72444) = 0;
  }
  else
  {
    *(_WORD *)(W32GetUserSessionState(v27, v26) + 72444) = 320;
  }
  if ( v3 )
  {
    InitializeTelemetryAssertsKMByName();
  }
  v28 = IsServiceSession(v2);
  v29 = InitializeWin32SiloGlobals(!v28);
  LODWORD(v14) = v29;
  if ( v29 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v29, 0LL, 0LL);
    }
    goto LABEL_60;
  }
  EnsureRequiredApiSetExtensions(v30);
  v33 = W32GetUserSessionState(v32, v31) + 15088;
  *(_QWORD *)(W32GetUserSessionState(v35, v34) + 15072) = v33;
  *(_QWORD *)(W32GetUserSessionState(v37, v36) + 15208) = &ausMouseVKey;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Driver\\Win32k");
  v39 = 0;
  if ( v3 )
  {
    IoCreateDriver((__int64)&DestinationString, (__int64)Win32kPnPDriverEntry);
    v38 = *(struct _DRIVER_OBJECT **)(W32GetWin32kBaseApiSetTable() + 48);
    v40 = (int (*)(void))v38[11].MajorFunction[9];
    if ( v40 )
    {
      if ( v40() >= 0 )
      {
        v38 = *(struct _DRIVER_OBJECT **)(W32GetWin32kBaseApiSetTable() + 48);
        v41 = (void (*)(void))v38[11].MajorFunction[10];
        if ( v41 )
        {
          v41();
        }
      }
    }
    v39 = 0;
  }
  v42 = InitializeWppLogging(v38);
  v14 = v42;
  if ( v42 < 0 )
  {
    SystemInformation = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2147);
    LOBYTE(Pool2) = 0;
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v14, 0LL, 0LL);
    }
    goto LABEL_119;
  }
  if ( IsCurrentSessionHostServiceSession() )
  {
    v39 = IsWin32kRefreshed();
  }
  v48 = W32GetUserSessionState(v47, v46);
  NSInstrumentation::CLeakTrackingAllocator::Create(
    (struct NSInstrumentation::CLeakTrackingAllocator *)(v48 + 73296),
    v39,
    v49,
    v50);
  LOBYTE(Pool2) = 0;
  if ( !(unsigned int)InitCreateUserCrit(v52, v51) )
  {
    LODWORD(v14) = -1073741801;
    if ( v3 )
    {
      goto LABEL_149;
    }
    goto LABEL_43;
  }
  if ( v3 )
  {
    v208 = 0;
    SystemInformation = 8;
    if ( ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, 0LL) < 0
      || (v61 = 1, (v208 & 2) == 0) )
    {
      v61 = 0;
    }
    gbOSTestSigningEnabled = v61;
    if ( ZwPowerInformation(PlatformRole, 0LL, 0, &gPlatformRole, 4u) < 0 )
    {
      gPlatformRole = PlatformRoleDesktop;
      WdInitialize();
LABEL_68:
      TlgRegisterAggregateProviderEx((char *)&dword_1402ABEB0);
      KeQueryPerformanceCounter(&gliQpcFreq);
      QuadPart = gliQpcFreq.QuadPart;
      v62 = ((unsigned __int64)gliQpcFreq.QuadPart * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      W32kEtwUserCritAcquireDelayTimeoutQPC = gliQpcFreq.QuadPart / 0x3E8uLL;
      W32KEtwUserCritTelemetryThrottleQPC = 3600 * gliQpcFreq.QuadPart;
      goto LABEL_69;
    }
  }
  WdInitialize();
  if ( v3 )
  {
    goto LABEL_68;
  }
LABEL_69:
  v64 = InitializeDCEGlobals(QuadPart, v62);
  LODWORD(v14) = v64;
  if ( v64 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v64, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v66 = InitializeCursorGlobals(v65, v53);
  LODWORD(v14) = v66;
  if ( v66 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v66, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v68 = InitializeProcessThreadGlobals(v67, v53);
  LODWORD(v14) = v68;
  if ( v68 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v68, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  if ( v3 )
  {
    McGenEventRegister_EtwRegister(&W32kControlGuid, v53, W32kControlGuid_Context, W32kControlGuid_Context);
    McGenEventRegister_EtwRegister(
      &ClipboardControlGuid,
      v69,
      ClipboardControlGuid_Context,
      ClipboardControlGuid_Context);
    DCEInUseCountTelemetryInit();
    v70 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3856LL);
    if ( v70 )
    {
      if ( v70() >= 0 )
      {
        v71 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3864LL);
        if ( v71 )
        {
          v71();
        }
      }
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(byte_1402ABF58, 0LL, 0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2305);
    }
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline()
      && (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402ABE78, 0LL, 0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2312);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                (char *)&dword_1402AC000,
                (__int64)W32kTraceLoggingEnableCallback,
                0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2318);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402AC038, 0LL, 0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2323);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402ABFC8, 0LL, 0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2328);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                (char *)&dword_1402ABF20,
                (__int64)W32kBaseInputEnableCallback,
                0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2333);
    }
    if ( (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                (char *)&dword_1402ABEE8,
                (__int64)InputCoreProviderCallback,
                0LL) < 0 )
    {
      SystemInformation = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2338);
    }
    TlgRegisterAggregateProviderEx((char *)&dword_1402ABF90);
  }
  else
  {
    DCEInUseCountTelemetryInit();
  }
  Pool2 = W32GetUserSessionState(v73, v72);
  v76 = W32GetUserSessionState(v75, v74);
  PagedLookasideList = NSInstrumentation::CLeakTrackingAllocator::AllocatePagedLookasideList(
                         (NSInstrumentation::CPointerHashTable **)(v76 + 73296),
                         0x48uLL,
                         0x616C7355u,
                         0x696C7455u,
                         0x10u);
  *(_QWORD *)(Pool2 + 20512) = PagedLookasideList;
  v79 = (_UNKNOWN **)PagedLookasideList;
  LOBYTE(Pool2) = 0;
  if ( PagedLookasideList )
  {
    LODWORD(v14) = 0;
  }
  else
  {
    LODWORD(v14) = -1073741801;
    v80 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v79 = &WPP_RECORDER_INITIALIZED;
    v81 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v80 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v82 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v78);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v80,
        v81,
        *(void **)(v82 + 70512),
        2u,
        0xEu,
        0xDu,
        &WPP_127e1120706f33acb899680eeb1c0856_Traceguids,
        -1073741801);
    }
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, 0xFFFFFFFFC0000017uLL, 0LL, 0LL);
    }
    UniqueProcess = ClientId.UniqueProcess;
    LOBYTE(Pool2) = 0;
    v2 = Buffer;
  }
  *(_DWORD *)(W32GetUserSessionState(v79, v78) + 71232) = 1;
  if ( v3 )
  {
    W32PageEntireDriver((__int64)Win32kBaseDriverEntry);
    hModuleWinKernel = (PVOID)0x140000000LL;
  }
  if ( (v14 & 0x80000000) == 0LL )
  {
    v83 = InitializeGraphicsInfrastructure((__int64)hModuleWinKernel);
    LODWORD(v14) = v83;
    if ( v83 < 0 )
    {
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, v83, 0LL, 0LL);
      }
    }
  }
LABEL_119:
  v84 = W32GetUserSessionState(v44, v43);
  *(_DWORD *)(v84 + 70304) |= 1u;
  if ( v3 )
  {
    gpvWin32kImageBase = (PVOID)UniqueProcess[3];
  }
  v86 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
  v87 = *(int (**)(void))(v86 + 344);
  if ( v87 )
  {
    if ( v87() >= 0 )
    {
      v86 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
      v88 = *(void (**)(void))(v86 + 352);
      if ( v88 )
      {
        v88();
      }
    }
  }
  v89 = W32GetUserSessionState(v86, v85);
  v90 = BCryptGenRandom(0LL, (PUCHAR)(v89 + 43712), 1u, 2u);
  if ( v90 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v90, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  Pool2 = *(_QWORD *)(W32GetUserSessionState(v91, v53) + 43712) & 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)(W32GetUserSessionState(0x7FFFFFFFFFFFFFFFLL, v92) + 43712) = Pool2;
  LOBYTE(Pool2) = 0;
  v93 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 424LL);
  if ( v93 )
  {
    if ( v93() >= 0 )
    {
      v94 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 432LL);
      if ( v94 )
      {
        v94(1LL);
      }
    }
  }
  if ( (v14 & 0x80000000) != 0LL )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, (int)v14, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v95 = CheckInitialSessions();
  LODWORD(v14) = v95;
  if ( v95 && v95 != -1073741771 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v95, 0LL, 0LL);
    }
    if ( v95 >= 0 )
    {
      LODWORD(v14) = -1073741823;
    }
    goto LABEL_43;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v96, v53) + 69972) || *(_DWORD *)(W32GetUserSessionState(v98, v97) + 69980) )
  {
    RtlSetActiveConsoleId(v2);
  }
  if ( v3 )
  {
    Win32kBaseApiSetTable = W32GetWin32kBaseApiSetTable();
    v99 = 3LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex;
    v101 = *(void (__fastcall **)(void (__fastcall *)(struct _DRIVER_OBJECT *, __int64)))(*(_QWORD *)(Win32kBaseApiSetTable + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex)
                                                                                        + 96LL);
    if ( v101 )
    {
      v101(Win32KBaseDriverUnload);
    }
  }
  *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v99) + 58712) = (SharedUserData.TickCountQuad
                                                                           * SharedUserData.TickCountMultiplier) >> 24;
  Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'fKsU');
  *(_QWORD *)(W32GetUserSessionState(v103, v102) + 43704) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v105, v104) + 43704) )
  {
    goto LABEL_148;
  }
  v107 = *(_QWORD *)(W32GetUserSessionState(v106, v53) + 43704);
  *(_DWORD *)v107 = 1;
  *(_QWORD *)(v107 + 8) = 0LL;
  *(_DWORD *)(v107 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v107 + 24), SynchronizationEvent, 0);
  if ( !(unsigned int)InitSmartObjectRefLookaside(v109, v108, v110) || !InitializeUserTypeIsolation() )
  {
    goto LABEL_148;
  }
  v112 = (_QWORD *)W32GetUserSessionState(v111, v53);
  v113 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
           v112,
           1,
           0,
           (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v112[2] = v113;
  if ( v113 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v113) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(v112 + 2607), v114, v115);
    DestroyDeferredUnlockObjectAssignmentList(v112 + 2614);
    DestroyDeferredUnlockObjectAssignmentList(v112 + 2612);
  }
  v116 = InitializeWin32KSyscallFilter();
  LODWORD(Pool2) = 0;
  LODWORD(v14) = v116;
  if ( v116 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v116, 0LL, 0LL);
    }
    UserSessionSwitchLeaveCritWithNonPaged(v118, v117, v119);
    goto LABEL_43;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v118, v117, v119);
  if ( v3 )
  {
    v120 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable()
                                        + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex)
                            + 72LL);
    if ( v120 )
    {
      v120();
    }
    DbgkLkmdRegisterCallback((__int64)W32pLkmdDataCollectionCallback, 0LL, 5LL);
  }
  if ( RtlIsApiSetImplemented("ext-ms-win-composition-init-l1-1-0") >= 0 && (int)VerifyDWMApiSetImplementation() >= 0 )
  {
    LODWORD(Pool2) = 1;
  }
  *(_DWORD *)(W32GetUserSessionState(v122, v121) + 20264) = Pool2;
  RIMInitialize(v124, v123, v125);
  v129 = CoreMsgInitialize(v127, v126, v128);
  LOBYTE(Pool2) = 0;
  LODWORD(v14) = v129;
  if ( v129 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v129, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  if ( v3 )
  {
    v131 = CoreMessagingKPort::Initialize(v130, v53);
    if ( v131 < 0 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v131, 0LL, 0LL);
    }
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1402AC2A0, 0LL, 0LL);
  }
  v132 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
  v133 = *(int (**)(void))(v132 + 376);
  if ( v133 )
  {
    if ( v133() >= 0 )
    {
      v132 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
      v134 = *(void (**)(void))(v132 + 384);
      if ( v134 )
      {
        v134();
      }
    }
  }
  Pool2 = (__int64)CreateKernelEventObject(v132, 0);
  *(_QWORD *)(W32GetUserSessionState(v136, v135) + 17864) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v138, v137) + 17864) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEventObject(v139, 0);
  *(_QWORD *)(W32GetUserSessionState(v141, v140) + 20608) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v143, v142) + 20608) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 0);
  *(_QWORD *)(W32GetUserSessionState(v145, v144) + 69744) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v147, v146) + 69744) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 0);
  *(_QWORD *)(W32GetUserSessionState(v149, v148) + 69752) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v151, v150) + 69752) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 1u);
  *(_QWORD *)(W32GetUserSessionState(v153, v152) + 69760) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v155, v154) + 69760) )
  {
    goto LABEL_148;
  }
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 0);
  *(_QWORD *)(W32GetUserSessionState(v157, v156) + 19896) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v159, v158) + 19896) )
  {
    goto LABEL_148;
  }
  *(_BYTE *)(W32GetUserGdiSessionState(v160) + 1) = 0;
  Pool2 = (__int64)CreateKernelEvent(NotificationEvent, 1u);
  *(_QWORD *)(W32GetUserGdiSessionState(v161) + 8) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserGdiSessionState(v162) + 8) )
  {
    goto LABEL_148;
  }
  *(_DWORD *)(W32GetUserSessionState(v163, v53) + 70248) = 0;
  W32GetUserSessionState(v165, v164);
  Pool2 = (__int64)CreateKernelSemaphore(0, 0x7FFFFFFF);
  *(_QWORD *)(W32GetUserSessionState(v167, v166) + 70240) = Pool2;
  W32GetUserSessionState(v169, v168);
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v171, v170) + 70240) )
  {
    goto LABEL_148;
  }
  *(_DWORD *)(W32GetUserSessionState(v172, v53) + 19976) = 0;
  Pool2 = (__int64)CreateKernelSemaphore(0, 0x7FFFFFFF);
  *(_QWORD *)(W32GetUserSessionState(v174, v173) + 19968) = Pool2;
  LOBYTE(Pool2) = 0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v176, v175) + 19968) )
  {
    goto LABEL_148;
  }
  RtlLoadStringOrError(0x268u, v214, 80, 0);
  if ( v3 )
  {
    hModuleWin = (void *)MmUserProbeAddress;
  }
  if ( !InitializeGre() )
  {
LABEL_148:
    LODWORD(v14) = -1073741801;
    if ( v3 )
    {
LABEL_149:
      KeBugCheckEx(0x164u, 0x3EuLL, 0xFFFFFFFFC0000017uLL, 0LL, 0LL);
    }
LABEL_43:
    v54 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LOBYTE(Pool2) = 1;
    }
    v55 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)Pool2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v53);
      LODWORD(v206) = v14;
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        Pool2,
        v55,
        *(void **)(v56 + 70512),
        2u,
        0xEu,
        0xEu,
        &WPP_127e1120706f33acb899680eeb1c0856_Traceguids,
        v206);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v54, v53) + 70512) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v6 = 0;
      }
      v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v57);
        LODWORD(v206) = v14;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v6,
          v58,
          *(void **)(v59 + 70512),
          2u,
          0xEu,
          0xFu,
          &WPP_127e1120706f33acb899680eeb1c0856_Traceguids,
          v206);
      }
    }
    Win32KBaseDriverUnload(0LL, v57);
    if ( (_DWORD)v14 == -1073741822 )
    {
      LODWORD(v14) = -1073741637;
    }
    goto LABEL_60;
  }
  v178 = W32GetUserSessionState(v177, v53);
  *(_WORD *)(v178 + 21774) = 1;
  *(_QWORD *)(v178 + 21720) = v178 + 21688;
  v179 = Win32UserInitialize(v3);
  LODWORD(v14) = v179;
  if ( v179 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v179, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  *(_QWORD *)(W32GetUserSessionState(v180, v53) + 64608) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v181 = InitializePowerGlobals();
  LOBYTE(Pool2) = 0;
  LODWORD(v14) = v181;
  if ( v181 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v181, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v182, v53) + 69972)
    || *(_DWORD *)(W32GetUserSessionState(v184, v183) + 69980) )
  {
    CurrentDisplayState = RetrieveCurrentDisplayState(v184, v183);
    LODWORD(v14) = CurrentDisplayState;
    if ( CurrentDisplayState < 0 )
    {
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, CurrentDisplayState, 0LL, 0LL);
      }
      goto LABEL_43;
    }
    LODWORD(Buffer) = *(_DWORD *)(W32GetUserSessionState(v186, v53) + 2740) != 0 ? 3 : 0;
    ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_LOGICAL_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
  }
  v187 = (_EX_RUNDOWN_REF *)W32GetUserSessionState(v184, v183);
  ExInitializeRundownProtection(v187 + 8082);
  v189 = InputInitialize(v188);
  LODWORD(v14) = v189;
  if ( v189 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v189, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v191 = OPMInitialize(v190);
  LODWORD(v14) = v191;
  if ( v191 < 0 )
  {
    if ( v3 )
    {
      KeBugCheckEx(0x164u, 0x3EuLL, v191, 0LL, 0LL);
    }
    goto LABEL_43;
  }
  v192 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 392LL);
  if ( v192 && v192() >= 0 )
  {
    v193 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 400LL);
    if ( !v193 )
    {
      v194 = -1073741637;
      LODWORD(v14) = -1073741637;
      goto LABEL_211;
    }
    v194 = v193();
    LODWORD(v14) = v194;
    if ( v194 < 0 )
    {
LABEL_211:
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, v194, 0LL, 0LL);
      }
      goto LABEL_43;
    }
  }
  v195 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 408LL);
  if ( v195 && v195() >= 0 )
  {
    v196 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 416LL);
    if ( !v196 )
    {
      v197 = -1073741637;
      LODWORD(v14) = -1073741637;
      goto LABEL_219;
    }
    v197 = v196();
    LODWORD(v14) = v197;
    if ( v197 < 0 )
    {
LABEL_219:
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, v197, 0LL, 0LL);
      }
      goto LABEL_43;
    }
  }
  v198 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3824LL);
  if ( v198 && v198() >= 0 )
  {
    v199 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 3832LL);
    if ( !v199 )
    {
      v200 = -1073741637;
      LODWORD(v14) = -1073741637;
      goto LABEL_227;
    }
    v200 = v199();
    LODWORD(v14) = v200;
    if ( v200 < 0 )
    {
LABEL_227:
      if ( v3 )
      {
        KeBugCheckEx(0x164u, 0x3EuLL, v200, 0LL, 0LL);
      }
      goto LABEL_43;
    }
  }
  if ( !v3 )
  {
    *(_QWORD *)&v211.Length = 48LL;
    *(_OWORD *)&v211.SecurityDescriptor = 0LL;
    *(_QWORD *)&v211.Attributes = 512LL;
    v211.RootDirectory = 0LL;
    v211.ObjectName = 0LL;
    ClientId.UniqueProcess = PsGetCurrentProcessId();
    ClientId.UniqueThread = 0LL;
    v203 = W32GetUserSessionState(v202, v201);
    if ( ZwOpenProcess((PHANDLE)(v203 + 37568), 0x1000u, &v211, &ClientId) < 0 )
    {
      *(_QWORD *)(W32GetUserSessionState(v205, v204) + 37568) = 0LL;
    }
  }
  ReportUsageForAllVelocityKeys();
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v213);
  return 0LL;
}
