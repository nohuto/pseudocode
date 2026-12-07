/*
 * XREFs of ProcLibGlobalInit
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CollectAcpiBiosInfo
 *     DisplayPPMFlags
 *     GetHiddenProcessorPresence
 *     GetHvPpmCapabilities
 *     GetRegistryDwordValue
 *     GetRegistryQwordValue
 *     HviGetEnlightenmentInformation
 *     HviGetHypervisorFeatures
 *     HviIsAnyHypervisorPresent
 *     HviIsHypervisorMicrosoftCompatible
 *     HwDebugInitializeRegistryDebugRegisters
 *     InitDriver
 *     InitializeHvProcessorInfo
 *     memset
 *     PopulateEnergyEstimationModel
 *     ProcLibTraceIdleStatesErrata
 *     ProcLibTracePccErrata
 *     ProcLibTracePerfStatesErrata
 *     ProcLibTraceThrottleStatesErrata
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_s
 */

__int64 __fastcall ProcLibGlobalInit(PDEVICE_OBJECT DeviceObject)
{
  int v2; // eax
  unsigned int v3; // edi
  USHORT v4; // r9
  int v5; // eax
  USHORT v6; // r9
  ULONG v7; // r8d
  _IO_WORKITEM *WorkItem; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // r15
  bool v15; // si
  __int64 v16; // rdx
  ULONG v17; // ecx
  const CHAR *v18; // r8
  const CHAR *v19; // r9
  unsigned int v20; // ebx
  bool v21; // zf
  __int64 v22; // r14
  __int64 v23; // rax
  unsigned __int8 v24; // bl
  int inited; // eax
  __int64 v26; // rcx
  const char *v27; // rax
  int v29; // [rsp+28h] [rbp-71h]
  int v30; // [rsp+30h] [rbp-69h]
  int v31; // [rsp+40h] [rbp-59h] BYREF
  int v32; // [rsp+44h] [rbp-55h] BYREF
  int v33; // [rsp+48h] [rbp-51h] BYREF
  int v34; // [rsp+4Ch] [rbp-4Dh] BYREF
  int v35; // [rsp+50h] [rbp-49h] BYREF
  int v36; // [rsp+54h] [rbp-45h] BYREF
  __int128 v37; // [rsp+58h] [rbp-41h] BYREF
  __int128 v38; // [rsp+68h] [rbp-31h]
  __int64 v39; // [rsp+78h] [rbp-21h]
  __int128 v40; // [rsp+80h] [rbp-19h] BYREF
  __int128 InputBuffer; // [rsp+90h] [rbp-9h] BYREF

  v36 = 0;
  v34 = 0;
  v33 = 0;
  v35 = 0;
  v31 = 0;
  v32 = 0;
  LODWORD(v39) = 0;
  v40 = 0LL;
  InputBuffer = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v2 = ZwPowerInformation(ProcessorStateHandler, 0LL, (ULONG)0, dword_140019620, (ULONG)296);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 10;
LABEL_131:
      v7 = 3;
      goto LABEL_132;
    }
    return v3;
  }
  v5 = *(_DWORD *)dword_140019620;
  if ( *(_DWORD *)dword_140019620 != 87 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741735;
    }
    v6 = 11;
    v30 = 87;
LABEL_7:
    WPP_RECORDER_SF_dd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      v6,
      (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
      v5,
      v30);
    return (unsigned int)-1073741735;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0LL,
         &qword_140019308);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 12;
LABEL_12:
    v7 = 4;
LABEL_132:
    v29 = v2;
    goto LABEL_133;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0LL,
         &qword_140019318);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 13;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0LL,
         &qword_140019310);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 14;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0LL,
         &qword_140019960);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 15;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2496))(
         WdfDriverGlobals,
         0LL,
         &qword_140019320);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 16;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2520))(
         WdfDriverGlobals,
         0LL,
         &qword_140019980);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 17;
    goto LABEL_12;
  }
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2520))(
         WdfDriverGlobals,
         0LL,
         &qword_140019958);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    v4 = 18;
    goto LABEL_12;
  }
  GetHvPpmCapabilities(
    (bool *)&byte_140019C35,
    (bool *)&byte_140019C34,
    (bool *)&byte_140019C32,
    (bool *)&byte_140019C33);
  KeInitializeEvent(&Event, NotificationEvent, 1u);
  WorkItem = IoAllocateWorkItem(DeviceObject);
  word_140019994 = 0;
  qword_140019988 = WorkItem;
  v9 = 0LL;
  qword_140019C58 = 0LL;
  qword_140019350 = (__int64)&qword_140019348;
  qword_140019348 = (__int64)&qword_140019348;
  qword_140019360 = (__int64)&qword_140019358;
  qword_140019358 = (__int64)&qword_140019358;
  qword_140019370 = (__int64)&qword_140019368;
  qword_140019368 = (__int64)&qword_140019368;
  qword_140019380 = (__int64)&qword_140019378;
  qword_140019378 = (__int64)&qword_140019378;
  qword_140019390 = (__int64)&qword_140019388;
  qword_140019388 = (__int64)&qword_140019388;
  qword_140019970 = (__int64)&qword_140019968;
  qword_140019968 = (__int64)&qword_140019968;
  qword_140019C68 = (__int64)&qword_140019C60;
  qword_140019C60 = (__int64)&qword_140019C60;
  do
  {
    v10 = 2 * v9++;
    v11 = &Globals[v10 + 7];
    Globals[v10 + 8] = (__int64)v11;
    Globals[v10 + 7] = (__int64)v11;
  }
  while ( v9 != 2 );
  GetRegistryDwordValue(
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
    L"AllowPepPerfStates",
    &v36);
  GetRegistryDwordValue(
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
    L"Overrides",
    &dword_140019300);
  GetRegistryQwordValue(v13, v12, &qword_1400192F8);
  GetRegistryDwordValue(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor", L"DisableAsserts", &v33);
  if ( v33 )
  {
    byte_1400199B0 = 1;
  }
  GetRegistryDwordValue(
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
    L"AllowUnvalidatedCppcQos",
    &v34);
  if ( v34 )
  {
    byte_140019C70 = 1;
  }
  GetRegistryDwordValue(
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Throttle",
    L"PerfEnablePackageIdle",
    &v35);
  qword_140019850 = (__int64)RegisterKernelIdleStates;
  byte_140019C31 = 0;
  qword_140019898 = (__int64)RegisterHiddenIdleStates;
  byte_1400198A0 = v35 == 0;
  dword_1400198A4 = 0;
  qword_140019858 = (__int64)RegisterKernelPerfStates;
  qword_140019868 = (__int64)RegisterKernelPerfFeedback;
  qword_140019870 = (__int64)RegisterKernelLegacyPcc;
  qword_140019860 = (__int64)RegisterKernelCap;
  qword_140019878 = (__int64)RegisterKernelCpc;
  qword_140019880 = (__int64)RegisterKernelPepPerf;
  qword_140019888 = (__int64)GetNtProcessorNumber;
  qword_140019890 = (__int64)RegisterKernelPackage;
  v32 = 0;
  HviGetHypervisorFeatures((__int64)&v40);
  v14 = 0;
  byte_1400198A8 = 0;
  if ( HviIsAnyHypervisorPresent() )
  {
    v15 = (BYTE8(v40) & 0x20) != 0;
    byte_140019C31 = 1;
    HviGetEnlightenmentInformation((__int64)&InputBuffer);
    v40 = 0LL;
    HviGetHypervisorFeatures((__int64)&v40);
    if ( (v40 & 0x100000000000LL) != 0 && (InputBuffer & 0x1000) == 0 )
    {
      if ( byte_140019C35 )
      {
        v3 = InitializeHvProcessorInfo();
        if ( (v3 & 0x80000000) != 0 )
        {
          return v3;
        }
        if ( !byte_140019C33 )
        {
          dword_1400198A4 = 1;
          qword_140019858 = (__int64)RegisterHvPerfStatesCounters;
          qword_140019868 = (__int64)RegisterHvPerfFeedbackCounters;
          qword_140019870 = (__int64)RegisterHvLegacyPccCounters;
          qword_140019878 = (__int64)RegisterHvCpcCounters;
        }
        qword_140019898 = (__int64)RegisterHvIdleStates;
        if ( byte_140019C32 )
        {
          byte_140019C31 = 0;
        }
        else
        {
          qword_140019850 = (__int64)RegisterHvIdleStates;
        }
        byte_140019C71 = 1;
        qword_140019888 = (__int64)GetLpIndex;
        qword_140019890 = (__int64)RegisterHvPackage;
      }
      dword_140019C28 = GetHiddenProcessorPresence();
      goto LABEL_63;
    }
    qword_140019850 = (__int64)RegisterGuestIdleStates;
    v14 = 1;
    if ( (InputBuffer & 0x1000) != 0 && byte_140019C35 )
    {
      qword_140019868 = (__int64)RegisterHvPerfFeedbackCounters;
    }
    GetRegistryDwordValue(
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
      L"AllowGuestPerfStates",
      &v32);
    if ( !v32 )
    {
      qword_140019858 = (__int64)RegisterNoop;
      qword_140019870 = (__int64)RegisterNoop;
      qword_140019860 = (__int64)RegisterNoop;
      qword_140019878 = (__int64)RegisterNoop;
      qword_140019880 = (__int64)RegisterNoop;
      if ( v15 )
      {
        byte_1400198A8 = 1;
      }
      else
      {
        qword_140019868 = (__int64)RegisterNoop;
        qword_140019890 = (__int64)RegisterNoop;
      }
    }
  }
  else
  {
    v15 = 0;
  }
  if ( (int)HalPrivateDispatchTable[143]((__int64)&v37) >= 0 )
  {
    v5 = v37;
    if ( (_DWORD)v37 != 1 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741735;
      }
      v6 = 19;
      v30 = 1;
      goto LABEL_7;
    }
    qword_1400196D8 = *((_QWORD *)&v37 + 1);
    xmmword_1400196E0 = v38;
    qword_1400196F0 = v39;
  }
  dword_140019C2C = dword_140019304 + HalPrivateDispatchTable[145](0xFFFFFFFFLL);
  dword_140019C28 = 2;
LABEL_63:
  DevExts = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4000uLL, (ULONG)1919119952);
  if ( DevExts )
  {
    v2 = EtwRegister(&PPM_ETW_PROVIDER, ProcLibTraceControlCallback, 0LL, &ProcLibEtwHandle);
    v3 = v2;
    if ( v2 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 21;
        goto LABEL_131;
      }
    }
    else
    {
      TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140018DA0);
      ProcLibEtwRegistered = 1;
      *((_QWORD *)&InputBuffer + 1) = 0LL;
      *(_QWORD *)&InputBuffer = ProcessSystemSleepStateNotify;
      v2 = ZwPowerInformation(SystemPowerStateNotifyHandler, &InputBuffer, (ULONG)16, 0LL, (ULONG)0);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v2 = CollectAcpiBiosInfo(v17, v16, v18, v19);
        v3 = v2;
        if ( v2 >= 0 )
        {
          v31 = 1;
          v20 = 0;
          EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_PSTATES, (__int64)&v31);
          v21 = v31 == 2;
          v31 = 1;
          if ( v21 )
          {
            v20 = 1879048192;
          }
          EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_ACPI1_CSTATE_C2, (__int64)&v31);
          if ( v31 == 2 )
          {
            v20 |= 2u;
          }
          v31 = 1;
          EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_TSTATES, (__int64)&v31);
          if ( v31 == 2 )
          {
            v20 |= 0x3300000u;
          }
          v31 = 1;
          EmClientQueryRuleState((__int64)&GUID_EM_RULE_DISABLE_PCC, (__int64)&v31);
          if ( v31 == 2 )
          {
            v20 |= 0x80000000;
          }
          v22 = v20;
          v23 = 0x180891100277LL;
          qword_1400192F8 = v20 | (unsigned __int64)qword_1400192F8;
          dword_1400198BC = v20;
          dword_1400194A0 = 1;
          dword_1400194A4 = 384;
          if ( v36 )
          {
            v23 = 0x8181891500277LL;
          }
          Globals[0] = v23 | 0x2010408800400LL;
          if ( (unsigned __int8)PoEnergyEstimationEnabled() )
          {
            v24 = 0;
            Globals[0] |= 0x2000000000uLL;
            do
            {
              PopulateEnergyEstimationModel(v24, &dword_140019A08[64 * (unsigned __int64)v24]);
              ++v24;
            }
            while ( v24 < 2u );
          }
          *(_QWORD *)&v40 = 0LL;
          TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140018DD8);
          inited = InitDriver((__int64)&dword_1400194A0, &v40);
          v3 = inited;
          if ( inited >= 0 )
          {
            v26 = v40 | Globals[0];
            Globals[0] |= v40;
            if ( v14 )
            {
              qword_1400194C8 = 0LL;
              qword_1400194E0 = 0LL;
              qword_1400194E8 = 0LL;
              qword_1400194F0 = 0LL;
              qword_140019510 = 0LL;
              qword_1400194F8 = 0LL;
              qword_140019500 = 0LL;
              qword_140019520 = 0LL;
              qword_140019528 = 0LL;
              qword_140019530 = 0LL;
              byte_140019588 = 0;
              qword_140019590 = 0LL;
              qword_140019598 = 0LL;
              if ( !v15 )
              {
                qword_140019518 = 0LL;
              }
              Globals[0] = v26 & 0xFFFE5FFFFFFFFFFFuLL;
              if ( !v32 )
              {
                Globals[0] = v26 & 0xFFFE5FF7FFFFFFFFuLL;
              }
            }
            if ( HviIsAnyHypervisorPresent() && HviIsHypervisorMicrosoftCompatible() )
            {
              Globals[0] &= ~0x200000000uLL;
            }
            if ( dword_1400198A4 != 1 )
            {
              Globals[0] &= ~0x400000000000uLL;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v27 = "Disabled";
              if ( dword_1400198A4 )
              {
                v27 = "Enabled";
              }
              WPP_RECORDER_SF_s(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                (ULONG)2,
                0x19u,
                (GUID *)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                v27);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  WPP_RECORDER_SF_(
                    WPP_GLOBAL_Control->AutoLogContext,
                    5u,
                    (ULONG)2,
                    0x1Au,
                    (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                {
                  WPP_RECORDER_SF_(
                    WPP_GLOBAL_Control->AutoLogContext,
                    5u,
                    (ULONG)2,
                    0x1Bu,
                    (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
                }
              }
            }
            DisplayPPMFlags(Globals[0], 5u);
            if ( (Globals[0] & v22 & 0x7F077) != 0 )
            {
              ProcLibTraceIdleStatesErrata(0);
            }
            if ( (v22 & Globals[0] & 0x70000000) != 0 )
            {
              ProcLibTracePerfStatesErrata(0);
            }
            if ( (v22 & Globals[0] & 0x3300000) != 0 )
            {
              ProcLibTraceThrottleStatesErrata(0);
            }
            if ( (v22 & Globals[0] & 0x80000000LL) != 0 )
            {
              ProcLibTracePccErrata(0);
            }
            if ( qword_1400192F8 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF_(
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  (ULONG)2,
                  0x1Cu,
                  (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
              }
              DisplayPPMFlags(~qword_1400192F8, 5u);
              Globals[0] &= ~qword_1400192F8;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                (ULONG)2,
                0x1Du,
                (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids);
            }
            DisplayPPMFlags(Globals[0], 4u);
            if ( qword_1400194E0 && (dword_140019300 & 0x70000000) != 0 )
            {
              qword_1400194E0 = 0LL;
            }
            if ( _bittest64(Globals, 0x23u) )
            {
              HwDebugInitializeRegistryDebugRegisters(0);
            }
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_D(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                (ULONG)3,
                0x18u,
                (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
                inited);
            }
            memset(&dword_1400194A0, 0, 0x180uLL);
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v4 = 23;
          goto LABEL_131;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 22;
        goto LABEL_131;
      }
    }
  }
  else
  {
    v3 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 20;
      v29 = -1073741670;
      v7 = 3;
LABEL_133:
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        v7,
        v4,
        (LPGUID)&WPP_c6064094ced332a4201bf8f4f3337742_Traceguids,
        v29);
    }
  }
  return v3;
}
