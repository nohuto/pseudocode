/*
 * XREFs of RIMOnPnpNotification
 * Callers:
 *     ?OnPnpNotification@CBaseInput@@AEAAJXZ
 *     NtRIMOnPnpNotification
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RimDeviceTypeToRimInputType
 *     RIMDoOnPnpNotification
 *     rimDoRimDevChange
 *     rimDoScheduledUserModeRimPnpRegistration
 *     RIMFreeDev
 *     RIMLockExclusive
 *     rimOnPnpRemoveComplete
 *     rimProcessAnyQueuedCompleteFrames
 *     RIMSignalAllPriorPnpWorkToCompleteWaiters
 *     rimSignalReadComplete
 *     rimStackAttachAndProcessInput
 *     RIMStartDeviceSpecificRead
 *     RIMTransferInjectionDeviceDataFifoToDataBuffer
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqSd
 */

__int64 __fastcall RIMOnPnpNotification(char *a1, __int64 a2, __int64 a3)
{
  char v4; // bl
  char v5; // di
  unsigned int v6; // r12d
  char *v7; // rsi
  unsigned __int64 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rbx
  int v15; // eax
  WPP_TRACE_CONTROL_BLOCK *v16; // rdx
  __int64 v17; // r8
  __int64 j; // rbx
  int v19; // eax
  __int64 k; // rdi
  int v21; // eax
  __int64 m; // rbx
  __int64 n; // rbx
  int v24; // eax
  __int64 v25; // rbp
  char v26; // bl
  char v27; // di
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  char v31; // bl
  char v32; // di
  __int64 v33; // rax
  char v35; // di
  char v36; // bp
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  WPP_TRACE_CONTROL_BLOCK *v40; // rcx
  char v41; // bl
  char v42; // bp
  __int64 UserSessionState; // rax
  char v44; // bl
  char v45; // di
  __int64 v46; // rcx
  NTSTATUS v47; // r14d
  char v48; // di
  char v49; // bp
  __int64 v50; // rax
  char v51; // di
  char v52; // bp
  unsigned int v53; // eax
  int v54; // eax
  char v55; // bl
  char v56; // bp
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // rax
  char v61; // r14
  char v62; // r15
  int v63; // eax
  struct _KTHREAD *v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rax
  char v69; // bl
  char v70; // di
  __int64 v71; // rax
  __int64 i; // rbx
  int v73; // eax
  char v74; // di
  char v75; // bp
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // r8
  char v79; // di
  char v80; // bp
  __int64 v81; // rax
  char v82; // di
  char v83; // bp
  __int64 v84; // rax
  unsigned int v85; // eax
  unsigned __int64 v86; // rax
  __int64 v87; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-88h]
  __int64 AccessMode; // [rsp+28h] [rbp-80h]
  PHANDLE Handle; // [rsp+30h] [rbp-78h]
  __int64 v91; // [rsp+38h] [rbp-70h]
  __int64 v92; // [rsp+40h] [rbp-68h]
  int v93; // [rsp+B8h] [rbp+10h]
  PVOID Object; // [rsp+C0h] [rbp+18h] BYREF
  int v95; // [rsp+C8h] [rbp+20h]

  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x32u,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
  }
  v93 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  v6 = v93;
  if ( v93 < 0 )
  {
    LODWORD(v92) = 0;
    DbgkWerCaptureLiveKernelDump(
      (__int64)L"win32kbase.sys",
      400LL,
      (__int64)a1,
      (__int64)Object,
      0LL,
      0LL,
      0LL,
      0LL,
      v92);
  }
  else
  {
    v7 = (char *)Object;
    v8 = (unsigned __int64 *)((char *)Object + 104);
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( v7[81] || v7[82] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v44 = 0;
      }
      v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v87 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v44,
          v45,
          *(void **)(v87 + 20504),
          3u,
          1u,
          0x3Eu,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
      }
      KeBugCheckEx(0x164u, 0x111uLL, (ULONG_PTR)v7, 0LL, 0LL);
    }
    if ( v7[392] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v55 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v55 = 0;
      }
      v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v55,
          v56,
          *(void **)(v57 + 20504),
          4u,
          1u,
          0x33u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
          v7);
      }
      v7[392] = 0;
      RIMUnlockExclusive(v8);
      v93 = rimDoScheduledUserModeRimPnpRegistration((_DRIVER_OBJECT **)v7, v58, v59);
      RIMLockExclusive(v8);
    }
    if ( v7[393] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v69 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v69 = 0;
      }
      v70 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v69 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v69,
          v70,
          *(void **)(v71 + 20504),
          4u,
          1u,
          0x34u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
          v7);
      }
      v7[393] = 0;
      if ( *((_DWORD *)v7 + 264) )
      {
        LODWORD(Object) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1669);
      }
      for ( i = *((_QWORD *)v7 + 53); i; i = *(_QWORD *)(i + 40) )
      {
        v73 = *(_DWORD *)(i + 168);
        if ( (v73 & 0x2000) == 0 && (v73 & 0x400) == 0 )
        {
          *(_DWORD *)(i + 168) = v73 | 8;
          rimOnPnpRemoveComplete((__int64)v7, i, v10);
        }
      }
    }
    v11 = (unsigned __int64 *)(v7 + 760);
    RIMLockExclusive((PULONG_PTR)v7 + 95);
    v14 = *((_QWORD *)v7 + 53);
    if ( v14 )
    {
      do
      {
        v15 = *(_DWORD *)(v14 + 168);
        if ( (v15 & 0x2000) == 0 && *(_BYTE *)(v14 + 188) && (v15 & 0x80u) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v74 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v74 = 0;
          }
          v75 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v74 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v76 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v74,
              v75,
              *(void **)(v76 + 20504),
              4u,
              1u,
              0x35u,
              (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
              v7,
              v14);
          }
          RIMStartDeviceSpecificRead((__int64)v7, v14, v13);
        }
        v14 = *(_QWORD *)(v14 + 40);
      }
      while ( v14 );
      v11 = (unsigned __int64 *)(v7 + 760);
    }
    RIMUnlockExclusive(v11);
    for ( j = *((_QWORD *)v7 + 53); j; j = *(_QWORD *)(j + 40) )
    {
      if ( *((_QWORD *)v7 + 104) || *((_DWORD *)v7 + 264) )
      {
        v19 = *(_DWORD *)(j + 168);
        if ( (v19 & 0x2000) != 0 && (v19 & 0x80000) != 0 )
        {
          if ( *(_QWORD *)(j + 328) )
          {
            LODWORD(Object) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1724);
          }
          if ( *((_DWORD *)v7 + 264)
            || (v47 = ObOpenObjectByPointer(
                        *(PVOID *)(j + 32),
                        0,
                        0LL,
                        3u,
                        ExRawInputManagerObjectType,
                        0,
                        (PHANDLE)(j + 328)),
                v47 >= 0) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v51 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v51 = 0;
            }
            v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v51 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v60 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v51,
                v52,
                *(void **)(v60 + 20504),
                4u,
                1u,
                0x36u,
                (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
                v7,
                j);
            }
            rimDoRimDevChange((__int64)v7, j, 2LL);
            v53 = *(_DWORD *)(j + 168) & 0xFFF7FFFF;
            *(_DWORD *)(j + 168) = v53;
            if ( *((_DWORD *)v7 + 264) )
            {
              v53 |= 0x1000000u;
            }
            v54 = v53 | 0x4000000;
            *(_DWORD *)(j + 168) = v54;
            if ( (v54 & 0x400) != 0 )
            {
              v95 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1763);
            }
          }
          else
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (v46 = WPP_GLOBAL_Control->Flags[0], (v46 & 1) == 0)
              || (v48 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v48 = 0;
            }
            v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v50 = W32GetUserSessionState(v46, WPP_GLOBAL_Control, v17);
              LODWORD(v92) = v47;
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v48,
                v49,
                *(void **)(v50 + 20504),
                3u,
                1u,
                0x37u,
                (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
                v92);
            }
          }
        }
      }
    }
    for ( k = *((_QWORD *)v7 + 53); k; k = *(_QWORD *)(k + 40) )
    {
      if ( *((_QWORD *)v7 + 104) || *((_DWORD *)v7 + 264) )
      {
        v21 = *(_DWORD *)(k + 168);
        if ( (v21 & 0x2000) != 0 && (v21 & 0x4000000) != 0 )
        {
          *(_DWORD *)(k + 168) = v21 & 0xFBFFFFFF;
          RIMLockExclusive((PULONG_PTR)v7 + 95);
          if ( (*(_DWORD *)(k + 168) & 0x400) != 0 )
          {
            LODWORD(Object) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1788);
          }
          v40 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v41 = 0;
          }
          v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v77 = W32GetUserSessionState(WPP_GLOBAL_Control, v38, v39);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v41,
              v42,
              *(void **)(v77 + 20504),
              4u,
              1u,
              0x38u,
              (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
              v7,
              k);
          }
          if ( (*(_DWORD *)(k + 184) & 0x80u) == 0 )
          {
            if ( v7[776] && *(_DWORD *)(k + 48) <= 1u )
            {
              if ( (*(_DWORD *)(k + 168) & 0x2000) != 0 )
              {
                RIMTransferInjectionDeviceDataFifoToDataBuffer((__int64)v40, k);
              }
              v7[776] = 0;
              v78 = k + 504;
              if ( *(_DWORD *)(k + 48) != 1 )
              {
                v78 = k + 476;
              }
              rimStackAttachAndProcessInput((__int64)v7, k, v78, (__m128i *)(k + 240), 0);
              rimSignalReadComplete(
                (struct RawInputManagerObject *)v7,
                (struct RIMDEV *)k,
                (struct _IO_STATUS_BLOCK *)(k + 240));
            }
          }
          else
          {
            rimProcessAnyQueuedCompleteFrames((struct RawInputManagerObject *)v7, k, v39);
          }
          RIMUnlockExclusive((unsigned __int64 *)v7 + 95);
        }
      }
    }
    for ( m = *((_QWORD *)v7 + 53); m; m = *(_QWORD *)(m + 40) )
    {
      if ( (*((_QWORD *)v7 + 104) || *((_DWORD *)v7 + 264)) && (*(_DWORD *)(m + 168) & 0x200000) != 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v35 = 0;
        }
        v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v35,
            v36,
            *(void **)(v37 + 20504),
            4u,
            1u,
            0x39u,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
            v7,
            m);
        }
        rimDoRimDevChange((__int64)v7, m, 5LL);
        *(_DWORD *)(m + 168) &= ~0x200000u;
      }
    }
LABEL_30:
    for ( n = *((_QWORD *)v7 + 53); n; n = *(_QWORD *)(n + 40) )
    {
      if ( *((_QWORD *)v7 + 104) || *((_DWORD *)v7 + 264) )
      {
        v24 = *(_DWORD *)(n + 168);
        if ( (v24 & 0x2000) != 0 && (v24 & 0x100000) != 0 )
        {
          if ( *(_QWORD *)(n + 328) || *((_DWORD *)v7 + 264) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v82 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v82 = 0;
            }
            v83 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v82 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v84 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
              HIDWORD(v92) = HIDWORD(v7);
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v82,
                v83,
                *(void **)(v84 + 20504),
                4u,
                1u,
                0x3Au,
                (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
            }
            rimDoRimDevChange((__int64)v7, n, 3LL);
            v85 = *(_DWORD *)(n + 168) & 0xFFEFFFFF;
            *(_DWORD *)(n + 168) = v85;
            if ( *((_DWORD *)v7 + 264) )
            {
              *(_DWORD *)(n + 168) = v85 | 0x2000000;
              if ( *(_QWORD *)(n + 328) )
              {
                LODWORD(Object) = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1874);
              }
            }
            else
            {
              NtClose(*(HANDLE *)(n + 328));
            }
            v86 = *(_QWORD *)(n + 32);
            *(_QWORD *)(n + 328) = 0LL;
            RIMFreeDev(
              (struct RawInputManagerObject *)v7,
              (struct RIMDEV *)((v86 + 72) & ((unsigned __int128)-(__int128)v86 >> 64)));
            goto LABEL_30;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v79 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v79 = 0;
          }
          v80 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v79 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v81 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v79,
              v80,
              *(void **)(v81 + 20504),
              3u,
              1u,
              0x3Bu,
              (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
          }
        }
      }
    }
    v25 = *((_QWORD *)v7 + 53);
    v6 = v93;
    if ( v25 )
    {
      do
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v26 = 0;
        }
        v16 = (WPP_TRACE_CONTROL_BLOCK *)&WPP_RECORDER_INITIALIZED;
        v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v28 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v17);
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v26,
            v27,
            *(void **)(v28 + 20504),
            4u,
            1u,
            0x3Cu,
            (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
            v7,
            v25);
          v16 = (WPP_TRACE_CONTROL_BLOCK *)&WPP_RECORDER_INITIALIZED;
        }
        if ( (*(_DWORD *)(v25 + 168) & 0x10) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v61 = 0;
          }
          v62 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v61 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            RimDeviceTypeToRimInputType(v25, *(_DWORD *)(v25 + 48));
            v68 = W32GetUserSessionState(v66, v65, v67);
            HIDWORD(v92) = HIDWORD(v7);
            WPP_RECORDER_AND_TRACE_SF_qqSd(
              WPP_GLOBAL_Control->Logger,
              v61,
              v62,
              *(void **)(v68 + 20504),
              BugCheckParameter4,
              AccessMode,
              (__int64)Handle,
              v91);
          }
          v63 = *(_DWORD *)(v25 + 168);
          if ( (v63 & 0x20) != 0 && (v63 & 0x40) == 0 )
          {
            LODWORD(Object) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1914);
          }
          if ( (*(_DWORD *)(v25 + 168) & 0x2000) != 0 )
          {
            v95 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1915);
          }
          v64 = *(struct _KTHREAD **)(v25 + 296);
          if ( !v64 || v64 == KeGetCurrentThread() )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1918);
          }
          RIMDoOnPnpNotification((struct RawInputManagerObject *)v7, (struct RIMDEV *)v25);
          *(_DWORD *)(v25 + 168) &= ~0x10u;
          KeSetEvent(*(PRKEVENT *)(v25 + 336), 1, 0);
        }
        v25 = *(_QWORD *)(v25 + 40);
      }
      while ( v25 );
      v6 = v93;
    }
    RIMSignalAllPriorPnpWorkToCompleteWaiters((__int64)v7, (__int64)v16, v17);
    RIMUnlockExclusive((unsigned __int64 *)v7 + 13);
    ObfDereferenceObject(v7);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v31 = 0;
  }
  v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v29, v30);
    LODWORD(v92) = v6;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v31,
      v32,
      *(void **)(v33 + 20504),
      4u,
      1u,
      0x3Fu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v92);
  }
  return v6;
}
