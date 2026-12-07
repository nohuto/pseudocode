/*
 * XREFs of rimObsAddInputObserver
 * Callers:
 *     NtRIMAddInputObserver
 *     RIMAddInputObserver
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerInputObserverObjectCreate
 *     RawInputManagerInputObserverObjectResolveHandle
 *     rimConvertUserToKernelEventHandle
 *     RIMLockExclusive
 *     rimObsCheckForRegistrationConflicts
 *     rimObsStartStopDeviceRead
 *     RIMUnlockExclusive
 *     RtlWriteULong64ToUser
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DDDD
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall rimObsAddInputObserver(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7,
        unsigned int a8,
        WPP_TRACE_CONTROL_BLOCK *a9)
{
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  int v10; // ebx
  int v11; // r12d
  __int64 UserSessionState; // rax
  char v13; // bl
  char v14; // r14
  __int64 v15; // rax
  char v17; // bl
  char v18; // r14
  void *v19; // r9
  char v20; // bl
  char v21; // r14
  __int64 v22; // rax
  char v23; // bl
  char v24; // r14
  void *v25; // r9
  char v26; // bl
  char v27; // r14
  void *v28; // r9
  __int64 v29; // rax
  __int64 v30; // rdx
  WPP_TRACE_CONTROL_BLOCK *v31; // rcx
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // r8
  WPP_TRACE_CONTROL_BLOCK *v35; // rcx
  PVOID v36; // r13
  HANDLE v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rdx
  char v42; // r12
  __int64 v43; // rax
  char v44; // r12
  __int64 v45; // rax
  char v46; // r12
  __int64 v47; // rax
  char v48; // r12
  __int64 v49; // rax
  char v50; // r12
  char v51; // r13
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rdx
  char v55; // r14
  char v56; // r15
  __int64 v57; // rax
  PHANDLE v58; // [rsp+20h] [rbp-98h]
  __int64 v59; // [rsp+40h] [rbp-78h]
  char v60; // [rsp+60h] [rbp-58h]
  char v61; // [rsp+60h] [rbp-58h]
  char v62; // [rsp+61h] [rbp-57h]
  char v63; // [rsp+61h] [rbp-57h]
  int v64; // [rsp+64h] [rbp-54h]
  HANDLE Handle; // [rsp+68h] [rbp-50h] BYREF
  PVOID Object; // [rsp+70h] [rbp-48h] BYREF
  unsigned int v68; // [rsp+C8h] [rbp+10h]
  char v69; // [rsp+C8h] [rbp+10h]
  char v70; // [rsp+C8h] [rbp+10h]
  char v71; // [rsp+C8h] [rbp+10h]
  char v72; // [rsp+C8h] [rbp+10h]

  v68 = a2;
  if ( !a8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1066);
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (LOBYTE(v9) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(v9) = 0;
  }
  v60 = (char)v9;
  v62 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v9, a2);
    v10 = a7;
    v64 = a7;
    v11 = a6;
    WPP_RECORDER_AND_TRACE_SF_DDDD(
      WPP_GLOBAL_Control->Logger,
      v60,
      v62,
      *(void **)(UserSessionState + 70512),
      (__int64)v58,
      1u,
      0x3Cu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  else
  {
    v10 = a7;
    v64 = a7;
    v11 = a6;
  }
  if ( v68 < 0x30 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v13 = 0;
    }
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 70512),
        3u,
        1u,
        0x3Du,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    return 3221225507LL;
  }
  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v17 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70512);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        v19,
        3u,
        1u,
        0x3Eu,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    return 3221225485LL;
  }
  if ( a5 > 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 70512),
        3u,
        1u,
        0x3Fu,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
        a5);
    }
    return 3221225485LL;
  }
  if ( a5 == 2 )
  {
    if ( !v10 || !v11 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70512);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          v28,
          3u,
          1u,
          0x40u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      return 3221225485LL;
    }
    if ( v11 == 7 || v11 == 1 && (v10 == 6 || v10 == 2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v23 = 0;
      }
      v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 70512);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          v25,
          3u,
          1u,
          0x41u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      return 3221225485LL;
    }
  }
  else
  {
    v11 = 0;
    v10 = 0;
    v64 = 0;
  }
  v29 = W32GetUserSessionState(v9, a2);
  RIMLockExclusive((PULONG_PTR)(v29 + 64));
  if ( rimObsCheckForRegistrationConflicts(a8, a5, v11, v10) )
  {
    Handle = (HANDLE)-1LL;
    KeEnterCriticalRegion();
    v32 = RawInputManagerInputObserverObjectCreate(a4, v33, v34, a4, &Handle);
    KeLeaveCriticalRegion();
    if ( v32 < 0 )
    {
      v31 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v48 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v48 = 0;
      }
      v72 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v48,
          v72,
          *(void **)(v49 + 70512),
          3u,
          1u,
          0x46u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
    }
    else
    {
      Object = 0LL;
      v32 = RawInputManagerInputObserverObjectResolveHandle((char *)Handle, v30, a4, &Object);
      if ( v32 < 0 )
      {
        v31 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v46 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v46 = 0;
        }
        v71 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v46,
            v71,
            *(void **)(v47 + 70512),
            3u,
            1u,
            0x45u,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
        }
      }
      else
      {
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (LOBYTE(v35) = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          LOBYTE(v35) = 0;
        }
        v61 = (char)v35;
        v63 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v37 = Handle;
          v38 = W32GetUserSessionState(v35, v30);
          v36 = Object;
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v61,
            v63,
            *(void **)(v38 + 70512),
            4u,
            1u,
            0x42u,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
            v37,
            Object);
        }
        else
        {
          v36 = Object;
        }
        *((_DWORD *)v36 + 18) = a4;
        *((_QWORD *)v36 + 12) = a1;
        *((_DWORD *)v36 + 26) = v68;
        *((_DWORD *)v36 + 27) = a5;
        *((_DWORD *)v36 + 28) = v11;
        *((_DWORD *)v36 + 29) = v64;
        *((_DWORD *)v36 + 30) = a8;
        v32 = rimConvertUserToKernelEventHandle(a3, (HANDLE *)v36 + 10);
        if ( v32 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v44 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v44 = 0;
          }
          v70 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v44,
              v70,
              *(void **)(v45 + 70512),
              3u,
              1u,
              0x44u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
        }
        else
        {
          LOBYTE(v39) = 1;
          v32 = rimObsStartStopDeviceRead((__int64)v36, v39, v40);
          if ( v32 < 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v42 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v42 = 0;
            }
            v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
              LODWORD(v59) = v32;
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v42,
                v69,
                *(void **)(v43 + 70512),
                3u,
                1u,
                0x43u,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
                v59);
            }
          }
        }
        ObfDereferenceObject(v36);
      }
    }
    if ( v32 < 0 )
    {
      if ( Handle != (HANDLE)-1LL )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v50 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v50 = 0;
        }
        v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v50,
            v51,
            *(void **)(v52 + 70512),
            3u,
            1u,
            0x48u,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
        }
        ObCloseHandle(Handle, a4);
      }
    }
    else if ( a4 )
    {
      RtlWriteULong64ToUser(a9, (__int64)Handle);
    }
    else
    {
      v31 = a9;
      a9->Callback = (WMIENTRY_NEW)Handle;
    }
  }
  else
  {
    v32 = -1073741823;
  }
  v53 = W32GetUserSessionState(v31, v30);
  RIMUnlockExclusive((unsigned __int64 *)(v53 + 64));
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v55 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v55 = 0;
  }
  v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v54);
    LODWORD(v59) = v32;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v55,
      v56,
      *(void **)(v57 + 70512),
      4u,
      1u,
      0x49u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v59);
  }
  return (unsigned int)v32;
}
