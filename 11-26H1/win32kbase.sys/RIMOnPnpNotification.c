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
  char v30; // bl
  char v31; // di
  __int64 v32; // rax
  char v34; // di
  char v35; // bp
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  WPP_TRACE_CONTROL_BLOCK *v39; // rcx
  char v40; // bl
  char v41; // bp
  __int64 UserSessionState; // rax
  char v43; // bl
  char v44; // di
  __int64 v45; // rcx
  NTSTATUS v46; // r14d
  char v47; // di
  char v48; // bp
  __int64 v49; // rax
  char v50; // di
  char v51; // bp
  unsigned int v52; // eax
  int v53; // eax
  char v54; // bl
  char v55; // bp
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // rax
  char v60; // r14
  char v61; // r15
  int v62; // eax
  struct _KTHREAD *v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rax
  char v67; // bl
  char v68; // di
  __int64 v69; // rax
  __int64 i; // rbx
  int v71; // eax
  char v72; // di
  char v73; // bp
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 v76; // r8
  char v77; // di
  char v78; // bp
  __int64 v79; // rax
  char v80; // di
  char v81; // bp
  __int64 v82; // rax
  unsigned int v83; // eax
  unsigned __int64 v84; // rax
  __int64 v85; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-88h]
  __int64 AccessMode; // [rsp+28h] [rbp-80h]
  PHANDLE Handle; // [rsp+30h] [rbp-78h]
  __int64 v89; // [rsp+38h] [rbp-70h]
  __int64 v90; // [rsp+40h] [rbp-68h]
  int v91; // [rsp+B8h] [rbp+10h]
  PVOID Object; // [rsp+C0h] [rbp+18h] BYREF
  int v93; // [rsp+C8h] [rbp+20h]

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
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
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
  v91 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  v6 = v91;
  if ( v91 < 0 )
  {
    LODWORD(v90) = 0;
    DbgkWerCaptureLiveKernelDump(
      (__int64)L"win32kbase.sys",
      400LL,
      (__int64)a1,
      (__int64)Object,
      0LL,
      0LL,
      0LL,
      0LL,
      v90);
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
        || (v43 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v43 = 0;
      }
      v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v85 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v43,
          v44,
          *(void **)(v85 + 20504),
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
        || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v54 = 0;
      }
      v55 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v54 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v54,
          v55,
          *(void **)(v56 + 20504),
          4u,
          1u,
          0x33u,
          (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
          v7);
      }
      v7[392] = 0;
      RIMUnlockExclusive(v8);
      v91 = rimDoScheduledUserModeRimPnpRegistration((_DRIVER_OBJECT **)v7, v57, v58);
      RIMLockExclusive(v8);
    }
    if ( v7[393] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v67 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v67 = 0;
      }
      v68 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v67 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v69 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v67,
          v68,
          *(void **)(v69 + 20504),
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
        v71 = *(_DWORD *)(i + 168);
        if ( (v71 & 0x2000) == 0 && (v71 & 0x400) == 0 )
        {
          *(_DWORD *)(i + 168) = v71 | 8;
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
            || (v72 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v72 = 0;
          }
          v73 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v72 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v74 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v72,
              v73,
              *(void **)(v74 + 20504),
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
            || (v46 = ObOpenObjectByPointer(
                        *(PVOID *)(j + 32),
                        0,
                        0LL,
                        3u,
                        ExRawInputManagerObjectType,
                        0,
                        (PHANDLE)(j + 328)),
                v46 >= 0) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v50 = 0;
            }
            v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v50,
                v51,
                *(void **)(v59 + 20504),
                4u,
                1u,
                0x36u,
                (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
                v7,
                j);
            }
            rimDoRimDevChange((__int64)v7, j, 2LL);
            v52 = *(_DWORD *)(j + 168) & 0xFFF7FFFF;
            *(_DWORD *)(j + 168) = v52;
            if ( *((_DWORD *)v7 + 264) )
            {
              v52 |= 0x1000000u;
            }
            v53 = v52 | 0x4000000;
            *(_DWORD *)(j + 168) = v53;
            if ( (v53 & 0x400) != 0 )
            {
              v93 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1763);
            }
          }
          else
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (v45 = WPP_GLOBAL_Control->Flags[0], (v45 & 1) == 0)
              || (v47 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v47 = 0;
            }
            v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v49 = W32GetUserSessionState(v45, WPP_GLOBAL_Control);
              LODWORD(v90) = v46;
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v47,
                v48,
                *(void **)(v49 + 20504),
                3u,
                1u,
                0x37u,
                (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
                v90);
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
          v39 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v40 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v40 = 0;
          }
          v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v75 = W32GetUserSessionState(WPP_GLOBAL_Control, v37);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v40,
              v41,
              *(void **)(v75 + 20504),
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
                RIMTransferInjectionDeviceDataFifoToDataBuffer((__int64)v39, k);
              }
              v7[776] = 0;
              v76 = k + 504;
              if ( *(_DWORD *)(k + 48) != 1 )
              {
                v76 = k + 476;
              }
              rimStackAttachAndProcessInput((__int64)v7, k, v76, (__m128i *)(k + 240), 0);
              rimSignalReadComplete(
                (struct RawInputManagerObject *)v7,
                (struct RIMDEV *)k,
                (struct _IO_STATUS_BLOCK *)(k + 240));
            }
          }
          else
          {
            rimProcessAnyQueuedCompleteFrames((struct RawInputManagerObject *)v7, k, v38);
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
          || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v34 = 0;
        }
        v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v34,
            v35,
            *(void **)(v36 + 20504),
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
              || (v80 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v80 = 0;
            }
            v81 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v80 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v82 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
              HIDWORD(v90) = HIDWORD(v7);
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v80,
                v81,
                *(void **)(v82 + 20504),
                4u,
                1u,
                0x3Au,
                (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
            }
            rimDoRimDevChange((__int64)v7, n, 3LL);
            v83 = *(_DWORD *)(n + 168) & 0xFFEFFFFF;
            *(_DWORD *)(n + 168) = v83;
            if ( *((_DWORD *)v7 + 264) )
            {
              *(_DWORD *)(n + 168) = v83 | 0x2000000;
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
            v84 = *(_QWORD *)(n + 32);
            *(_QWORD *)(n + 328) = 0LL;
            RIMFreeDev(
              (struct RawInputManagerObject *)v7,
              (struct RIMDEV *)((v84 + 72) & ((unsigned __int128)-(__int128)v84 >> 64)));
            goto LABEL_30;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v77 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v77 = 0;
          }
          v78 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v77 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v79 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v77,
              v78,
              *(void **)(v79 + 20504),
              3u,
              1u,
              0x3Bu,
              (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids);
          }
        }
      }
    }
    v25 = *((_QWORD *)v7 + 53);
    v6 = v91;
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
          v28 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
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
            || (v60 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v60 = 0;
          }
          v61 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v60 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            RimDeviceTypeToRimInputType(v25, *(_DWORD *)(v25 + 48));
            v66 = W32GetUserSessionState(v65, v64);
            HIDWORD(v90) = HIDWORD(v7);
            WPP_RECORDER_AND_TRACE_SF_qqSd(
              WPP_GLOBAL_Control->Logger,
              v60,
              v61,
              *(void **)(v66 + 20504),
              BugCheckParameter4,
              AccessMode,
              (__int64)Handle,
              v89);
          }
          v62 = *(_DWORD *)(v25 + 168);
          if ( (v62 & 0x20) != 0 && (v62 & 0x40) == 0 )
          {
            LODWORD(Object) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1914);
          }
          if ( (*(_DWORD *)(v25 + 168) & 0x2000) != 0 )
          {
            v93 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1915);
          }
          v63 = *(struct _KTHREAD **)(v25 + 296);
          if ( !v63 || v63 == KeGetCurrentThread() )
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
      v6 = v91;
    }
    RIMSignalAllPriorPnpWorkToCompleteWaiters((__int64)v7, (__int64)v16, v17);
    RIMUnlockExclusive((unsigned __int64 *)v7 + 13);
    ObfDereferenceObject(v7);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v30 = 0;
  }
  v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
    LODWORD(v90) = v6;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v30,
      v31,
      *(void **)(v32 + 20504),
      4u,
      1u,
      0x3Fu,
      (GUID *)&WPP_76bd023edf843565ebc6bd4a1019c16b_Traceguids,
      v90);
  }
  return v6;
}
