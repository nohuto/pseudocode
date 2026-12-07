/*
 * XREFs of rimObsDeliverInputToObserver
 * Callers:
 *     rimObsDeliverToExclusiveObservers
 *     rimObsDeliverToNonExclusiveObservers
 * Callees:
 *     ?DeliverInputToObserver@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURawInputManagerInputObserverObject@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     rimObsCheckForExistingDeviceHandle
 *     rimObsCopyMessage
 *     rimObsPushInputMessage
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall rimObsDeliverInputToObserver(
        struct RIMDEV *a1,
        struct RawInputManagerInputObserverObject *a2,
        __int64 a3)
{
  char v5; // r12
  char v6; // bl
  char v7; // di
  __int64 UserSessionState; // rax
  struct RawInputManagerInputObserverObject **v9; // rdx
  __int64 v10; // r8
  char v11; // bl
  char v12; // di
  __int64 v13; // rax
  int v14; // edi
  struct RawInputManagerInputObserverObject *v15; // rax
  __int64 v16; // rdx
  struct RawInputManagerInputObserverObject *v17; // r14
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  char v23; // bl
  char v24; // si
  __int64 v25; // rax
  char v27; // r13
  HANDLE v28; // rbx
  __int64 v29; // rax
  char v30; // bl
  char v31; // r14
  __int64 v32; // rax
  bool v33; // cf
  char v34; // bl
  char v35; // si
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r12
  char *v39; // rax
  char v40; // bl
  char v41; // di
  __int64 v42; // rax
  volatile void **v43; // r14
  __int64 v44; // rdx
  __int64 v45; // r8
  char v46; // di
  char v47; // si
  int v48; // ebx
  __int64 v49; // rax
  unsigned int v50; // r9d
  int v51; // edx
  __int64 v52; // r8
  char v53; // bl
  char v54; // si
  __int64 v55; // rax
  char v56; // bl
  char v57; // si
  __int64 v58; // rax
  void *v59; // rcx
  char v60; // bl
  char v61; // di
  __int64 v62; // rax
  char v63; // bl
  char v64; // si
  __int64 v65; // rax
  __int64 v66; // [rsp+40h] [rbp-49h]
  __int64 v67; // [rsp+48h] [rbp-41h]
  __int64 Source; // [rsp+50h] [rbp-39h] BYREF
  HANDLE v69; // [rsp+58h] [rbp-31h]
  __int64 v70; // [rsp+60h] [rbp-29h]
  __int64 v71; // [rsp+68h] [rbp-21h]
  __int64 v72; // [rsp+70h] [rbp-19h]
  char *v73; // [rsp+78h] [rbp-11h]
  __int64 v74; // [rsp+80h] [rbp-9h] BYREF
  int v75; // [rsp+88h] [rbp-1h]
  int v76; // [rsp+8Ch] [rbp+3h]
  __int128 v77; // [rsp+90h] [rbp+7h]
  __int128 v78; // [rsp+A0h] [rbp+17h]
  HANDLE Handle; // [rsp+F8h] [rbp+6Fh] BYREF

  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70512),
      4u,
      1u,
      0x14u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      a1,
      a2);
  }
  InputTraceLogging::RIM::DeliverInputToObserver(a1, a2);
  RIMLockExclusive((PULONG_PTR)a2 + 22);
  Handle = rimObsCheckForExistingDeviceHandle((__int64)a2, *((PVOID *)a1 + 4));
  if ( Handle == (HANDLE)-1LL )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 70512),
        4u,
        1u,
        0x15u,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    v14 = ObOpenObjectByPointer(*((PVOID *)a1 + 4), 0, 0LL, 3u, ExRawInputManagerObjectType, 0, &Handle);
    if ( v14 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v30 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v30 = 0;
      }
      v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v31,
          *(void **)(v32 + 70512),
          3u,
          1u,
          0x18u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
    }
    else
    {
      v15 = (struct RawInputManagerInputObserverObject *)Win32AllocPoolZInitImpl(256LL, 0x18uLL, 1701334866LL);
      v17 = v15;
      if ( !v15 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v18 = 0;
        }
        v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v18,
            v19,
            *(void **)(v20 + 70512),
            2u,
            1u,
            0x16u,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
        }
        v14 = -1073741670;
        ObCloseHandle(Handle, *((_BYTE *)a2 + 72));
        goto LABEL_26;
      }
      *((_QWORD *)v15 + 2) = Handle;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = Handle;
        v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v27,
          *(void **)(v29 + 70512),
          4u,
          1u,
          0x17u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v28);
      }
      v9 = (struct RawInputManagerInputObserverObject **)*((_QWORD *)a2 + 17);
      if ( *v9 != (struct RawInputManagerInputObserverObject *)((char *)a2 + 128) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v17 = (char *)a2 + 128;
      *((_QWORD *)v17 + 1) = v9;
      *v9 = v17;
      *((_QWORD *)a2 + 17) = v17;
    }
    if ( v14 < 0 )
    {
      goto LABEL_26;
    }
  }
  v33 = *((_DWORD *)a2 + 26) < 0x30u;
  HIDWORD(Source) = 0;
  HIDWORD(v70) = 0;
  HIDWORD(v72) = 0;
  if ( v33 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 515);
  }
  v14 = *((_DWORD *)a1 + 60);
  if ( v14 >= 0 )
  {
    if ( *((_QWORD *)a1 + 31) > 0xFFFFFFCFuLL )
    {
      v14 = -1073741675;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v34 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v34 = 0;
      }
      v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          *(void **)(v36 + 70512),
          3u,
          1u,
          0x19u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      goto LABEL_26;
    }
    v37 = *((unsigned int *)a1 + 12);
    v38 = *((_QWORD *)a1 + 31) + 48LL;
    v71 = *((_QWORD *)a1 + 31);
    v69 = Handle;
    LODWORD(Source) = 0;
    LODWORD(v70) = v14;
    LODWORD(v72) = v37;
    v73 = 0LL;
    if ( (_DWORD)v37 )
    {
      v37 = (unsigned int)(v37 - 1);
      if ( (_DWORD)v37 )
      {
        if ( (_DWORD)v37 == 1 )
        {
          v73 = *(char **)(*((_QWORD *)a1 + 58) + 24LL);
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 563);
        }
LABEL_71:
        if ( *((_DWORD *)a2 + 22) == 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v40 = 0;
          }
          v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v37, v10);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v40,
              v41,
              *(void **)(v42 + 70512),
              4u,
              1u,
              0x1Bu,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          v43 = (volatile void **)*((_QWORD *)a2 + 12);
          v14 = rimObsCopyMessage(&Source, *((_DWORD *)a2 + 18), v43, *((_DWORD *)a2 + 26));
          if ( v14 == -1073741789 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v46 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v46 = 0;
            }
            v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v48 = *((_DWORD *)a2 + 26);
              v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v44, v45);
              LODWORD(v67) = v38;
              LODWORD(v66) = v48;
              WPP_RECORDER_AND_TRACE_SF_DD(
                WPP_GLOBAL_Control->Logger,
                v46,
                v47,
                *(void **)(v49 + 70512),
                3u,
                1u,
                0x1Cu,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
                v66,
                v67,
                Source,
                v69,
                v70,
                v71,
                v72,
                v73);
            }
            v50 = *((_DWORD *)a2 + 26);
            v51 = *((_DWORD *)a2 + 18);
            v74 = 1LL;
            v75 = 0;
            v76 = v38;
            v77 = 0LL;
            v78 = 0LL;
            rimObsCopyMessage(&v74, v51, v43, v50);
            v14 = rimObsPushInputMessage((__int64)a2, (__int64)&Source, v52);
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v53 = 0;
            }
            v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v44, v45);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v53,
                v54,
                *(void **)(v55 + 70512),
                4u,
                1u,
                0x1Du,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v56 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v56 = 0;
          }
          v57 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v56 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v58 = W32GetUserSessionState(WPP_GLOBAL_Control, v44, v45);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v56,
              v57,
              *(void **)(v58 + 70512),
              4u,
              1u,
              0x1Eu,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          v59 = (void *)*((_QWORD *)a2 + 10);
          *((_DWORD *)a2 + 22) = 0;
          ZwSetEvent(v59, 0LL);
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v60 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v60 = 0;
          }
          v61 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v60 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v62 = W32GetUserSessionState(WPP_GLOBAL_Control, v37, v10);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v60,
              v61,
              *(void **)(v62 + 70512),
              4u,
              1u,
              0x1Fu,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          v14 = rimObsPushInputMessage((__int64)a2, (__int64)&Source, v10);
          if ( v14 == -1073741756 )
          {
            v14 = 0;
          }
        }
        goto LABEL_26;
      }
      v39 = (char *)a1 + 504;
    }
    else
    {
      v39 = (char *)a1 + 476;
    }
    v73 = v39;
    goto LABEL_71;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v63 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v63 = 0;
  }
  v64 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v63 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v65 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
    LODWORD(v66) = v14;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v63,
      v64,
      *(void **)(v65 + 70512),
      3u,
      1u,
      0x1Au,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v66);
  }
LABEL_26:
  RIMUnlockExclusive((unsigned __int64 *)a2 + 22);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v23 = 0;
  }
  v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
    LODWORD(v66) = v14;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v23,
      v24,
      *(void **)(v25 + 70512),
      4u,
      1u,
      0x20u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v66);
  }
  return (unsigned int)v14;
}
