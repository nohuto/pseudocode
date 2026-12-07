/*
 * XREFs of ?UserInitialize@@YAJXZ
 * Callers:
 *     Win32kBaseUserInitialize
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DrvDriverFailure@@YAJXZ
 *     ?InitializeRemoteSessionOcclusionEvent@@YAJXZ
 *     ?IsUtilitySession@@YAHXZ
 *     ?ReserveUserSessionViews@@YAJPEAPEAX0@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?SetDPIinSetup@@YAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     _guard_dispatch_icall
 *     CreateKernelEvent
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     FastGetProfileDwordEx
 *     FastGetProfileIntFromID
 *     Feature_UserInitPublishOnSuccess__private_IsEnabledDeviceUsageNoInline
 *     InitCreateObjectDirectory
 *     InitLoadResources
 *     InitVideo
 *     LW_BrushInit
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxCreateThreadInfo
 *     xxxSystemParametersInfo
 */

__int64 UserInitialize(void)
{
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v0; // r15
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 UserSessionState; // r14
  WPP_TRACE_CONTROL_BLOCK *v5; // rdx
  char v6; // di
  char v7; // bl
  char v8; // si
  __int64 v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int ObjectDirectory; // ebx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  _KEVENT *KernelEvent; // rbx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rcx
  void (*v72)(void); // rax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r8
  WPP_TRACE_CONTROL_BLOCK *v78; // rcx
  char v79; // si
  __int64 v80; // rax
  ULONG OutputBufferLength[2]; // [rsp+20h] [rbp-30h]
  _BYTE v83[8]; // [rsp+40h] [rbp-10h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v84; // [rsp+48h] [rbp-8h]
  __int64 v85; // [rsp+90h] [rbp+40h] BYREF
  PVOID MappedBase; // [rsp+98h] [rbp+48h] BYREF
  PVOID Object; // [rsp+A0h] [rbp+50h] BYREF
  __int64 InputBuffer; // [rsp+A8h] [rbp+58h] BYREF

  v83[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v83, 0LL, 0x1Cu, 0);
  v0 = v84;
  Object = 0LL;
  MappedBase = 0LL;
  LODWORD(v85) = 0;
  InputBuffer = 0LL;
  UserSessionState = W32GetUserSessionState(v2, v1);
  v5 = WPP_GLOBAL_Control;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = W32GetUserSessionState(v3, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v9 + 70512),
      4u,
      0xEu,
      0x17u,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
  }
  v10 = (_QWORD *)W32GetUserSessionState(v3, v5);
  v11 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          v10,
          1,
          0,
          (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  v10[2] = v11;
  if ( v11 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v11) )
  {
    DestroySharedUserCritDeferredUnlockList((__int64)(v10 + 2607), v12, v14);
    DestroyDeferredUnlockObjectAssignmentList(v10 + 2614);
    DestroyDeferredUnlockObjectAssignmentList(v10 + 2612);
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v13, v12) + 37568) && *(_QWORD *)(UserSessionState + 64672) )
  {
    v17 = W32GetUserSessionState(v16, v15);
    ZwClose(*(HANDLE *)(v17 + 37568));
    *(_QWORD *)(W32GetUserSessionState(v19, v18) + 37568) = 0LL;
  }
  v20 = W32GetUserSessionState(v16, v15);
  *(_DWORD *)(v20 + 70304) |= 2u;
  if ( *(_DWORD *)(W32GetUserSessionState(v22, v21) + 69972) )
  {
    OutputBufferLength[0] = W32GetCurrentWin32kSessionId();
    RtlStringCchPrintfW(
      (unsigned __int16 *)(UserSessionState + 64736),
      256LL,
      L"%ws\\%ld%ws",
      L"\\Sessions",
      *(_QWORD *)OutputBufferLength,
      L"\\Windows\\WindowStations");
  }
  else
  {
    RtlStringCchCopyW((char *)(UserSessionState + 64736), 256LL, (char *)L"\\Windows\\WindowStations");
  }
  ObjectDirectory = InitCreateObjectDirectory(v24, v23);
  if ( ObjectDirectory >= 0 )
  {
    v28 = W32GetUserSessionState(v26, v25);
    FastGetProfileIntFromID(0LL, 0x34u, 0x26Fu, 0x1388u, (PULONG)(v28 + 37588), 0);
    v31 = W32GetUserSessionState(v30, v29);
    *(_DWORD *)(*(_QWORD *)(v31 + 21040) + 2236LL) |= 4u;
    KernelEvent = CreateKernelEvent(SynchronizationEvent, 0);
    *(_QWORD *)(W32GetUserSessionState(v34, v33) + 63936) = KernelEvent;
    if ( !*(_QWORD *)(W32GetUserSessionState(v36, v35) + 63936) )
    {
      ObjectDirectory = -1073741801;
      goto LABEL_49;
    }
    if ( !*(_DWORD *)(W32GetUserSessionState(v38, v37) + 69972)
      || (unsigned int)IsUtilitySession()
      || *(_DWORD *)(W32GetUserSessionState(v40, v39) + 69980) )
    {
      ObjectDirectory = ReserveUserSessionViews(&Object, &MappedBase);
      if ( ObjectDirectory < 0 )
      {
        goto LABEL_49;
      }
      if ( !InitVideo((__int64)v0, v41) )
      {
        ObjectDirectory = DrvDriverFailure();
        MmUnmapViewInSessionSpace(MappedBase);
        ObfDereferenceObject(Object);
        goto LABEL_49;
      }
      MmUnmapViewInSessionSpace(MappedBase);
      ObfDereferenceObject(Object);
      *(_DWORD *)(W32GetUserGdiSessionState(v42) + 32) = 1;
      InputBuffer = 2LL;
      ZwPowerInformation(PowerInformationInternal, &InputBuffer, 8u, 0LL, 0);
    }
    if ( !(unsigned int)Feature_UserInitPublishOnSuccess__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(W32GetUserSessionState(v44, v43) + 69768) = 1;
    }
    ObjectDirectory = xxxCreateThreadInfo(KeGetCurrentThread());
    if ( ObjectDirectory >= 0 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v46, v45) + 2668) )
      {
        v49 = W32GetUserSessionState(v48, v47);
        xxxSystemParametersInfo(0x51u, *(_DWORD *)(v49 + 2668), 0LL, 0);
        v52 = W32GetUserSessionState(v51, v50);
        xxxSystemParametersInfo(0x52u, *(_DWORD *)(v52 + 2668), 0LL, 0);
        *(_DWORD *)(W32GetUserSessionState(v54, v53) + 2668) = 0;
      }
      ObjectDirectory = InitializeRemoteSessionOcclusionEvent(v48);
      if ( ObjectDirectory >= 0 )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(v56, v55) + 69972)
          || (unsigned int)IsUtilitySession()
          || *(_DWORD *)(W32GetUserSessionState(v57, v58) + 69980) )
        {
          LW_BrushInit(v57);
        }
        if ( *(_DWORD *)(W32GetUserSessionState(v57, v59) + 69772)
          || !*(_DWORD *)(W32GetUserSessionState(v61, v60) + 69972)
          || !*(_DWORD *)(W32GetUserSessionState(v63, v60) + 69980)
          || (ObjectDirectory = SetDPIinSetup(v0), ObjectDirectory >= 0) )
        {
          InitLoadResources(0LL, v60, v62);
          FastGetProfileDwordEx(0LL, 51LL, L"ConvertibleSlateMode", 0, 0, &v85, 0LL);
          v66 = *(_QWORD *)(W32GetUserSessionState(v65, v64) + 21040);
          if ( (_DWORD)v85 )
          {
            *(_DWORD *)(v66 + 2236) |= 8u;
          }
          else
          {
            *(_DWORD *)(v66 + 2236) &= ~8u;
          }
          FastGetProfileDwordEx(0LL, 51LL, L"SystemDockMode", 0, 0, &v85, 0LL);
          v70 = *(_QWORD *)(W32GetUserSessionState(v68, v67) + 21040);
          if ( (_DWORD)v85 )
          {
            *(_DWORD *)(v70 + 2236) |= 0x10u;
          }
          else
          {
            *(_DWORD *)(v70 + 2236) &= ~0x10u;
          }
          *(_DWORD *)(W32GetUserSessionState(v70, v69) + 70480) = 5000;
          v72 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v71) + 48) + 208LL);
          if ( v72 )
          {
            v72();
          }
        }
      }
    }
  }
LABEL_49:
  if ( (unsigned int)Feature_UserInitPublishOnSuccess__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( ObjectDirectory >= 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v74, v73) + 69768) = 1;
    }
  }
  else if ( ObjectDirectory < 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v74, v73) + 69768) = 0;
  }
  v75 = W32GetUserSessionState(v74, v73);
  KeSetEvent(*(PRKEVENT *)(v75 + 69744), 1, 0);
  v78 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  v79 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v80 = W32GetUserSessionState(WPP_GLOBAL_Control, v76);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v79,
      *(void **)(v80 + 70512),
      4u,
      0xEu,
      0x18u,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
  }
  UserSessionSwitchLeaveCritWithNonPaged((__int64)v78, v76, v77);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v83);
  return (unsigned int)ObjectDirectory;
}
