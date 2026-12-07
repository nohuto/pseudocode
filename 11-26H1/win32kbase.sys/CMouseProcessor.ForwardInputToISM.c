/*
 * XREFs of ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?AddInputToList@BufferedMouseInputList@CMouseProcessor@@QEAA_NAEBVCMouseEvent@2@AEAVCInputDest@@AEBUInputDeliveryContext@2@PEA_K@Z
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?RegionFromPoint@Mouse@InputConfig@@SA_NUtagPOINT@@PEAVCLockedInputSpaceRegion@@W4FindRegionStrategy@2@@Z
 *     ?SendToUserMode@Mouse@InputTraceLogging@@SAXPEBU_MIT_MOUSE_INPUT_MESSAGE@@AEBVCInputDest@@W4INPUT_DESTINATION_ROUTING_MODE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetEditionGetInputTransform
 *     ConvertPointCoordinates
 *     IsMiPActive
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetVirtualDesktopPhysicalSize
 *     SendMessageTo
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CMouseProcessor::ForwardInputToISM(
        __int64 a1,
        __int64 a2,
        const struct CMouseProcessor::CMouseEvent *a3,
        struct CMouseProcessor::InputDeliveryContext *a4,
        __int64 *a5,
        int a6,
        int a7,
        __int64 a8)
{
  char v8; // si
  int v9; // r15d
  bool v13; // r12
  bool v14; // al
  __int64 v16; // rcx
  unsigned __int128 v17; // rax
  bool v18; // zf
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdi
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdi
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  int v59; // eax
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // rbx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  int v68; // edi
  __int64 v69; // rbx
  __int64 v70; // rcx
  int (*v71)(void); // rax
  __int64 v72; // rcx
  void (__fastcall *v73)(__int64); // rax
  char v74; // bl
  __int64 UserSessionState; // rax
  struct CMouseProcessor::InputDeliveryContext *v76; // [rsp+48h] [rbp-B8h] BYREF
  PERESOURCE *v77; // [rsp+50h] [rbp-B0h]
  __int64 v78; // [rsp+58h] [rbp-A8h]
  __int64 *v79; // [rsp+60h] [rbp-A0h]
  __int128 v80; // [rsp+70h] [rbp-90h] BYREF
  __int128 v81; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v82[16]; // [rsp+90h] [rbp-70h] BYREF
  PERESOURCE *v83[8]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v84[45]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v85[38]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v8 = 1;
  v9 = *(_DWORD *)(a2 + 4);
  v76 = a4;
  v78 = a1;
  v79 = a5;
  v13 = v9 == 2 || v9 == 3;
  v14 = v9 == 1 || v9 == 4;
  if ( !v13 && !v14 )
  {
    return 1LL;
  }
  memset(v85, 0, sizeof(v85));
  v16 = *((_QWORD *)a3 + 1);
  v85[0] = *(_QWORD *)(v16 + 8);
  *((_QWORD *)&v17 + 1) = *(_QWORD *)(v16 + 88);
  if ( !*((_QWORD *)&v17 + 1) )
  {
    v17 = ((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
        * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
  }
  *(_QWORD *)&v17 = *((_QWORD *)a3 + 1);
  v85[4] = *((_QWORD *)&v17 + 1);
  *(_QWORD *)&v17 = *(_QWORD *)(v17 + 96);
  if ( !(_QWORD)v17 )
  {
    *(LARGE_INTEGER *)&v17 = KeQueryPerformanceCounter(0LL);
  }
  v18 = *((_DWORD *)a3 + 4) == 3;
  v19 = *((_QWORD *)a3 + 1);
  v85[5] = v17;
  if ( v18 )
  {
    v20 = *(_DWORD *)(a1 + 4172);
  }
  else
  {
    v20 = *(_DWORD *)(a1 + 4168);
  }
  HIDWORD(v85[37]) = v20;
  LOWORD(v85[1]) = *(_WORD *)(v19 + 24);
  WORD1(v85[1]) = *(_WORD *)(v19 + 36);
  LODWORD(v85[2]) = *(_DWORD *)(v19 + 32);
  HIDWORD(v85[3]) = *(_DWORD *)(v19 + 40);
  (*(void (__fastcall **)(const struct CMouseProcessor::CMouseEvent *, _QWORD *))(*(_QWORD *)a3 + 24LL))(a3, &v85[1]);
  v85[7] = *a5;
  v80 = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)v82, v21, v22);
  v81 = *InputConfig::Mouse::GetUnionRegion(v84, v23, v24);
  ConvertPointCoordinates(v85[7], &v81, (int *)&v80, &v85[8]);
  v25 = *(_OWORD *)(a2 + 16);
  *(_OWORD *)&v85[9] = *(_OWORD *)a2;
  LODWORD(v85[23]) = a6;
  *(_OWORD *)&v85[13] = *(_OWORD *)(a2 + 32);
  LODWORD(v85[24]) = a7;
  v26 = *(_OWORD *)(a2 + 64);
  *(_OWORD *)&v85[11] = v25;
  v27 = *(_OWORD *)(a2 + 48);
  *(_OWORD *)&v85[17] = v26;
  v28 = *(_OWORD *)(a2 + 96);
  *(_OWORD *)&v85[15] = v27;
  v29 = *(_OWORD *)(a2 + 80);
  *(_OWORD *)&v85[21] = v28;
  *(_OWORD *)&v85[19] = v29;
  v36 = a8 | 1;
  if ( (*(_BYTE *)(W32GetUserSessionState(v31, v30, v32) + 15344) & 4) == 0 )
  {
    v36 = a8;
  }
  v40 = v36 | 2;
  if ( (*(_BYTE *)(W32GetUserSessionState(v34, v33, v35) + 15344) & 0x10) == 0 )
  {
    v40 = v36;
  }
  v44 = v40 | 0x10;
  if ( (*(_BYTE *)(W32GetUserSessionState(v38, v37, v39) + 15345) & 1) == 0 )
  {
    v44 = v40;
  }
  v48 = v44 | 0x20;
  if ( (*(_BYTE *)(W32GetUserSessionState(v42, v41, v43) + 15345) & 4) == 0 )
  {
    v48 = v44;
  }
  LOBYTE(v50) = *(_BYTE *)(W32GetUserSessionState(v46, v45, v47) + 15345);
  v52 = v48 | 0x40;
  v85[19] = 0LL;
  if ( (v50 & 0x10) == 0 )
  {
    v52 = v48;
  }
  v85[25] = v52;
  if ( (*(_BYTE *)(W32GetUserSessionState(v50, v49, v51) + 15348) & 4) != 0 )
  {
    LODWORD(v85[35]) |= 8u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v54, v53, v55) + 15348) & 1) != 0 )
  {
    LODWORD(v85[35]) |= 4u;
  }
  v59 = *((_DWORD *)a3 + 4);
  if ( v59 == 1 )
  {
    if ( *(_DWORD *)(*((_QWORD *)a3 + 1) + 192LL) == 1 )
    {
      LODWORD(v85[34]) |= 1u;
    }
  }
  else if ( v59 == 3 )
  {
    v64 = *(_QWORD *)(W32GetUserSessionState(v57, v56, v58) + 17760);
    CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
      (CInpLockGuardExclusiveIfNeeded *)v83,
      (PERESOURCE *)(v64 + 8),
      0LL);
    v68 = (*(_DWORD *)v64)++;
    if ( v68 == -1 )
    {
      *(_DWORD *)v64 = 1;
      v69 = *(_QWORD *)(W32GetUserSessionState(v66, v65, v67) + 20312);
      v71 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v70) + 48) + 5536LL);
      if ( v71 )
      {
        if ( v71() >= 0 )
        {
          v73 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v72) + 48) + 5544LL);
          if ( v73 )
          {
            v73(v69);
          }
        }
      }
    }
    CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v83);
    HIDWORD(v85[34]) = v68;
  }
  ThreadInfo = CInputDest::GetThreadInfo((CInputDest *)a2);
  if ( ThreadInfo )
  {
    HIDWORD(v85[23]) = IsMiPActive((__int64)ThreadInfo, 0LL);
  }
  ApiSetEditionGetInputTransform(a2, (__int64)&v85[26]);
  if ( v9 != 2 )
  {
    goto LABEL_35;
  }
  if ( !v13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10241);
  }
  if ( CMouseProcessor::BufferedMouseInputList::AddInputToList(
         (CMouseProcessor::BufferedMouseInputList *)(v78 + 4552),
         a3,
         (struct CInputDest *)a2,
         v76,
         &v85[6]) )
  {
LABEL_35:
    v76 = 0LL;
    v77 = (PERESOURCE *)(W32GetUserSessionState(v62, v61, v63) + 19832);
    ExEnterCriticalRegionAndAcquireResourceShared(*v77);
    InputConfig::Mouse::RegionFromPoint(*v79, &v76, 0LL);
    if ( v76 )
    {
      *(_OWORD *)((char *)&v85[35] + 4) = *(_OWORD *)v76;
    }
    ExReleaseResourceAndLeaveCriticalRegion(*v77);
    InputTraceLogging::Mouse::SendToUserMode((__int64)v85, (CInputDest *)a2, v9);
    SendMessageTo(15LL, v85, 304LL);
    if ( v9 == 2 )
    {
      if ( *(_DWORD *)a2 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10278);
      }
    }
    return !v13;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v8 = 0;
    }
    v74 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v61, v63);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v74,
        *(void **)(UserSessionState + 70512),
        2u,
        6u,
        0x3Du,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
    InputTraceLogging::Mouse::DropInput(*(_QWORD *)(*((_QWORD *)a3 + 1) + 96LL), 20LL);
    return 2LL;
  }
}
