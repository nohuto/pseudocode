/*
 * XREFs of ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 * Callers:
 *     ?ProcessInput@CMouseSensor@@EEAAJPEAXKK0@Z
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@UEventTime@1@W4MouseInputDataProcessingOptions@@U_InputDeviceHandle@@PEBU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CollectMousePerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePerf@@@Z
 *     ?CreateForNaturalHardware@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?HandleMouseForLegacyTouchpad@CMouseProcessor@@AEAAXPEAU_MOUSE_INPUT_DATA@@PEAUDEVICEINFO@@@Z
 *     ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 *     ?ProcessInput@Mouse@InputTraceLogging@@SAXPEBURIMDEV@@PEBVMouseInputDataEx@CMouseProcessor@@_N@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?SetSourceIdentity@MouseInputDataEx@CMouseProcessor@@QEAAXAEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     ?SynchronizeCursorPosition@RootCursorAsync@CMouseProcessor@@QEAAXXZ
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     ApiSetEditionStopSonar
 *     EtwTraceMouseInputApc
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     isChildPartition
 *     IsMouseIVEnabled
 *     ResetAccessibilityCountersOnMouseInput
 *     UpconvertTime
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CMouseProcessor::ProcessInput(CMouseProcessor *a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v7; // rbx
  LARGE_INTEGER *v8; // r12
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _DWORD *v14; // rcx
  __int64 v15; // rdx
  char v16; // bl
  char v17; // di
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // r14d
  char v29; // bl
  char v30; // di
  __int64 UserSessionState; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  unsigned __int64 v35; // rcx
  __int64 v36; // rdi
  unsigned int v37; // ecx
  CMouseProcessor *v38; // rcx
  ULONG_PTR QuadPart; // r12
  __int64 v40; // rcx
  int v41; // edi
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  int v47; // edi
  bool v48; // zf
  __int16 v49; // cx
  __int64 v50; // rcx
  __int128 v51; // xmm0
  __int64 v52; // rdx
  char v53; // di
  char v54; // si
  __int64 v55; // rax
  unsigned int v57; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v58; // [rsp+58h] [rbp-A8h]
  __int64 v59; // [rsp+60h] [rbp-A0h]
  struct _MOUSE_INPUT_DATA *v60; // [rsp+68h] [rbp-98h]
  int v61; // [rsp+70h] [rbp-90h]
  ULONG_PTR v62; // [rsp+78h] [rbp-88h]
  void **v64; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v65[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v66; // [rsp+A0h] [rbp-60h]
  __int64 v67; // [rsp+B0h] [rbp-50h]
  __int64 v68; // [rsp+B8h] [rbp-48h]
  __int64 v69; // [rsp+C0h] [rbp-40h]
  LARGE_INTEGER PerformanceCounter; // [rsp+C8h] [rbp-38h]
  LARGE_INTEGER v71; // [rsp+D0h] [rbp-30h]
  __int64 v72; // [rsp+D8h] [rbp-28h]
  __int128 v73; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v74; // [rsp+F0h] [rbp-10h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+100h] [rbp+0h] BYREF
  ULONG_PTR v76; // [rsp+110h] [rbp+10h]
  __int64 v77; // [rsp+118h] [rbp+18h]
  _QWORD v78[2]; // [rsp+120h] [rbp+20h] BYREF
  _OWORD v79[3]; // [rsp+130h] [rbp+30h] BYREF
  int v80; // [rsp+160h] [rbp+60h]
  int v81; // [rsp+164h] [rbp+64h]
  ULONG_PTR BugCheckParameter2[14]; // [rsp+170h] [rbp+70h] BYREF

  v7 = a4;
  v8 = (LARGE_INTEGER *)a1;
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v64, "ProcessMouseInput", 0LL);
  v9 = 0;
  v72 = 0LL;
  v67 = 0LL;
  v66 = 0LL;
  if ( a5 )
  {
    v9 = 2;
  }
  v61 = v9;
  LODWORD(v72) = v9;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v65[0] = *(_QWORD *)(a2 + 2272);
  v65[1] = *(_QWORD *)(a2 + 2288);
  v68 = *(_QWORD *)(a2 + 2296);
  v69 = *(_QWORD *)(a2 + 2312);
  v57 = 0;
  EtwTraceMouseInputApc(v10);
  v14 = *(_DWORD **)(W32GetUserSessionState(v12, v11) + 21040);
  if ( (*v14 & 0x2000) == 0 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20112) )
    {
      v21 = 8LL;
LABEL_14:
      InputTraceLogging::Mouse::DropInput(0LL, v21);
      goto LABEL_80;
    }
    if ( (*(_DWORD *)(W32GetUserSessionState(v20, v19) + 68144) & 0x100) != 0 )
    {
      ResetAccessibilityCountersOnMouseInput(v23, v22, v24);
    }
    ApiSetEditionStopSonar(v23);
    v28 = *(_DWORD *)(a2 + 240);
    if ( v28 < 0 )
    {
      v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v25);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(UserSessionState + 70512),
          3u,
          6u,
          0xEu,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids,
          v28);
      }
      v21 = 9LL;
      goto LABEL_14;
    }
    if ( IsMouseIVEnabled(v26, v25, v27) && isChildPartition(v33, v32, v34) )
    {
      CMouseProcessor::RootCursorAsync::SynchronizeCursorPosition((CMouseProcessor::RootCursorAsync *)&v8[572]);
    }
    v78[1] = 0LL;
    v59 = 0LL;
    v78[0] = *(_QWORD *)(W32GetUserSessionState(v33, v32) + 20352);
    if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( a5 )
      {
        v59 = a2 + 376;
      }
      else
      {
        v59 = 0LL;
      }
    }
    if ( !a3 )
    {
LABEL_79:
      v71 = KeQueryPerformanceCounter(0LL);
      W32AcquirePushLockExclusiveEx((PULONG_PTR)&v8[520].QuadPart);
      MousePerfSummary::CollectMousePerfTelemetry(v8 + 442, (const struct _MousePerf *)v65);
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)&v8[520]);
      goto LABEL_80;
    }
    v35 = a3 + v7;
    v58 = a3 + v7;
    while ( 1 )
    {
      v36 = (a3 + 24) & -(__int64)(a3 + 24 < v35);
      v60 = (struct _MOUSE_INPUT_DATA *)v36;
      if ( (*(_BYTE *)(a3 + 2) & 4) == 0 )
      {
        break;
      }
      v57 = 1;
LABEL_78:
      a3 = (__int64)v60;
      if ( !v60 )
      {
        goto LABEL_79;
      }
    }
    if ( a5 && (v37 = *(_DWORD *)(a3 + 20)) != 0 )
    {
      v62 = UpconvertTime(v37);
      *(_DWORD *)(a3 + 20) = 0;
      QuadPart = gliQpcFreq.QuadPart * v62 / 0x3E8;
    }
    else
    {
      v62 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
           * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
      QuadPart = KeQueryPerformanceCounter(0LL).QuadPart;
    }
    CMouseProcessor::HandleMouseForLegacyTouchpad(v38, (struct _MOUSE_INPUT_DATA *)a3, (struct DEVICEINFO *)a2);
    v40 = -v36;
    v41 = v36 == 0 ? 0x100 : 0;
    if ( IsMouseIVEnabled(v40, v42, v43) && isChildPartition(v45, v44, v46) )
    {
      v41 |= 4u;
    }
    if ( a5 )
    {
      v47 = v41 | 0x30;
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
          (unsigned int *)(a2 + 392),
          (ULONG_PTR)BugCheckParameter4);
        v48 = BYTE4(BugCheckParameter4[1]) == 0;
      }
      else
      {
        v48 = *(_DWORD *)(v59 + 12) == 0;
      }
      if ( !v48 )
      {
        v47 |= 0x40u;
      }
      if ( (*(_BYTE *)(a3 + 2) & 1) != 0 )
      {
        goto LABEL_59;
      }
    }
    else
    {
      v49 = *(_WORD *)(a3 + 2);
      v47 = v41 | 0x40;
      if ( (v49 & 1) != 0 && (*(_DWORD *)(a2 + 912) & 1) != 0 )
      {
        *(_WORD *)(a3 + 2) = v49 | 2;
      }
    }
    if ( !*(_DWORD *)(a3 + 12) && !*(_DWORD *)(a3 + 16) )
    {
      v47 |= 8u;
    }
LABEL_59:
    v50 = *(_QWORD *)(a2 + 24);
    BugCheckParameter4[1] = *(_QWORD *)a2;
    BugCheckParameter4[0] = 2LL;
    v51 = *(_OWORD *)BugCheckParameter4;
    BugCheckParameter4[0] = v62;
    v73 = v51;
    v74 = v50;
    BugCheckParameter4[1] = QuadPart;
    v76 = QuadPart;
    v77 = -1LL;
    CMouseProcessor::MouseInputDataEx::MouseInputDataEx(
      (__int64)BugCheckParameter2,
      a3,
      (__int128 *)BugCheckParameter4,
      v47,
      (__int64)&v73,
      0LL);
    InputTraceLogging::Mouse::ProcessInput(
      (const struct RIMDEV *)a2,
      (const struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2,
      0);
    v8 = (LARGE_INTEGER *)a1;
    if ( (unsigned int)CMouseProcessor::HandleMouseInterceptWorker(a1, (__int64 *)BugCheckParameter2) == 1 )
    {
      v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v52);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v53,
          v54,
          *(void **)(v55 + 70512),
          4u,
          6u,
          0xFu,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
    }
    else
    {
      if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)BugCheckParameter2, 2048)
        && (BugCheckParameter2[0] & 0x2AA00000000LL) != 0 )
      {
        PoLatencySensitivityHint(0LL);
      }
      v80 = v61;
      v81 = WORD2(BugCheckParameter2[0]);
      memset(v79, 0, sizeof(v79));
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a5 )
        {
          UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
            (unsigned int *)(a2 + 392),
            (ULONG_PTR)BugCheckParameter4);
        }
        else
        {
          UIPrivilegeIsolation::SourceSecurityIdentity::CreateForNaturalHardware((ULONG_PTR)BugCheckParameter4);
        }
        CMouseProcessor::MouseInputDataEx::SetSourceIdentity(
          (ULONG_PTR)BugCheckParameter2,
          (ULONG_PTR)BugCheckParameter4);
        CMouseProcessor::ProcessMouseInputData(
          a1,
          (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2,
          (struct MouseInputProcessingState *)v78,
          (struct _MousePacketPerf *)v79,
          v60,
          0LL);
      }
      else
      {
        CMouseProcessor::ProcessMouseInputData(
          a1,
          (struct CMouseProcessor::MouseInputDataEx *)BugCheckParameter2,
          (struct MouseInputProcessingState *)v78,
          (struct _MousePacketPerf *)v79,
          v60,
          (const struct tagUIPI_INFO_INT *)v59);
      }
    }
    v35 = v58;
    goto LABEL_78;
  }
  InputTraceLogging::Mouse::DropInput(0LL, 7LL);
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(v18 + 70512),
      4u,
      6u,
      0xDu,
      (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
  }
LABEL_80:
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v64, v15);
  return v57;
}
