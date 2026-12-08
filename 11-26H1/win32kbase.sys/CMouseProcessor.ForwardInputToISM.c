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
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdi
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  int v51; // eax
  struct tagTHREADINFO *ThreadInfo; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // edi
  __int64 v59; // rbx
  int (*v60)(void); // rax
  void (__fastcall *v61)(__int64); // rax
  char v62; // bl
  __int64 UserSessionState; // rax
  struct CMouseProcessor::InputDeliveryContext *v64; // [rsp+48h] [rbp-B8h] BYREF
  PERESOURCE *v65; // [rsp+50h] [rbp-B0h]
  __int64 v66; // [rsp+58h] [rbp-A8h]
  __int64 *v67; // [rsp+60h] [rbp-A0h]
  __int128 v68; // [rsp+70h] [rbp-90h] BYREF
  __int128 v69; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v70[16]; // [rsp+90h] [rbp-70h] BYREF
  PERESOURCE *v71[8]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v72[45]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v73[38]; // [rsp+3B0h] [rbp+2B0h] BYREF

  v8 = 1;
  v9 = *(_DWORD *)(a2 + 4);
  v64 = a4;
  v66 = a1;
  v67 = a5;
  v13 = v9 == 2 || v9 == 3;
  v14 = v9 == 1 || v9 == 4;
  if ( !v13 && !v14 )
  {
    return 1LL;
  }
  memset(v73, 0, sizeof(v73));
  v16 = *((_QWORD *)a3 + 1);
  v73[0] = *(_QWORD *)(v16 + 8);
  *((_QWORD *)&v17 + 1) = *(_QWORD *)(v16 + 88);
  if ( !*((_QWORD *)&v17 + 1) )
  {
    v17 = ((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
        * (unsigned __int128)(SharedUserData.TickCountQuad << 8);
  }
  *(_QWORD *)&v17 = *((_QWORD *)a3 + 1);
  v73[4] = *((_QWORD *)&v17 + 1);
  *(_QWORD *)&v17 = *(_QWORD *)(v17 + 96);
  if ( !(_QWORD)v17 )
  {
    *(LARGE_INTEGER *)&v17 = KeQueryPerformanceCounter(0LL);
  }
  v18 = *((_DWORD *)a3 + 4) == 3;
  v19 = *((_QWORD *)a3 + 1);
  v73[5] = v17;
  if ( v18 )
  {
    v20 = *(_DWORD *)(a1 + 4172);
  }
  else
  {
    v20 = *(_DWORD *)(a1 + 4168);
  }
  HIDWORD(v73[37]) = v20;
  LOWORD(v73[1]) = *(_WORD *)(v19 + 24);
  WORD1(v73[1]) = *(_WORD *)(v19 + 36);
  LODWORD(v73[2]) = *(_DWORD *)(v19 + 32);
  HIDWORD(v73[3]) = *(_DWORD *)(v19 + 40);
  (*(void (__fastcall **)(const struct CMouseProcessor::CMouseEvent *, _QWORD *))(*(_QWORD *)a3 + 24LL))(a3, &v73[1]);
  v73[7] = *a5;
  v68 = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)v70, v21, v22);
  v69 = *InputConfig::Mouse::GetUnionRegion(v72, v23, v24);
  ConvertPointCoordinates(v73[7], &v69, (int *)&v68, &v73[8]);
  v25 = *(_OWORD *)(a2 + 16);
  *(_OWORD *)&v73[9] = *(_OWORD *)a2;
  LODWORD(v73[23]) = a6;
  *(_OWORD *)&v73[13] = *(_OWORD *)(a2 + 32);
  LODWORD(v73[24]) = a7;
  v26 = *(_OWORD *)(a2 + 64);
  *(_OWORD *)&v73[11] = v25;
  v27 = *(_OWORD *)(a2 + 48);
  *(_OWORD *)&v73[17] = v26;
  v28 = *(_OWORD *)(a2 + 96);
  *(_OWORD *)&v73[15] = v27;
  v29 = *(_OWORD *)(a2 + 80);
  *(_OWORD *)&v73[21] = v28;
  *(_OWORD *)&v73[19] = v29;
  v34 = a8 | 1;
  if ( (*(_BYTE *)(W32GetUserSessionState(v31, v30) + 15344) & 4) == 0 )
  {
    v34 = a8;
  }
  v37 = v34 | 2;
  if ( (*(_BYTE *)(W32GetUserSessionState(v33, v32) + 15344) & 0x10) == 0 )
  {
    v37 = v34;
  }
  v40 = v37 | 0x10;
  if ( (*(_BYTE *)(W32GetUserSessionState(v36, v35) + 15345) & 1) == 0 )
  {
    v40 = v37;
  }
  v43 = v40 | 0x20;
  if ( (*(_BYTE *)(W32GetUserSessionState(v39, v38) + 15345) & 4) == 0 )
  {
    v43 = v40;
  }
  LOBYTE(v45) = *(_BYTE *)(W32GetUserSessionState(v42, v41) + 15345);
  v46 = v43 | 0x40;
  v73[19] = 0LL;
  if ( (v45 & 0x10) == 0 )
  {
    v46 = v43;
  }
  v73[25] = v46;
  if ( (*(_BYTE *)(W32GetUserSessionState(v45, v44) + 15348) & 4) != 0 )
  {
    LODWORD(v73[35]) |= 8u;
  }
  if ( (*(_BYTE *)(W32GetUserSessionState(v48, v47) + 15348) & 1) != 0 )
  {
    LODWORD(v73[35]) |= 4u;
  }
  v51 = *((_DWORD *)a3 + 4);
  if ( v51 == 1 )
  {
    if ( *(_DWORD *)(*((_QWORD *)a3 + 1) + 192LL) == 1 )
    {
      LODWORD(v73[34]) |= 1u;
    }
  }
  else if ( v51 == 3 )
  {
    v55 = *(_QWORD *)(W32GetUserSessionState(v50, v49) + 17760);
    CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
      (CInpLockGuardExclusiveIfNeeded *)v71,
      (PERESOURCE *)(v55 + 8),
      0LL);
    v58 = (*(_DWORD *)v55)++;
    if ( v58 == -1 )
    {
      *(_DWORD *)v55 = 1;
      v59 = *(_QWORD *)(W32GetUserSessionState(v57, v56) + 20312);
      v60 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5536LL);
      if ( v60 )
      {
        if ( v60() >= 0 )
        {
          v61 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5544LL);
          if ( v61 )
          {
            v61(v59);
          }
        }
      }
    }
    CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v71);
    HIDWORD(v73[34]) = v58;
  }
  ThreadInfo = CInputDest::GetThreadInfo((CInputDest *)a2);
  if ( ThreadInfo )
  {
    HIDWORD(v73[23]) = IsMiPActive((__int64)ThreadInfo, 0LL);
  }
  ApiSetEditionGetInputTransform(a2, (__int64)&v73[26]);
  if ( v9 != 2 )
  {
    goto LABEL_35;
  }
  if ( !v13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10241);
  }
  if ( CMouseProcessor::BufferedMouseInputList::AddInputToList(
         (CMouseProcessor::BufferedMouseInputList *)(v66 + 4552),
         a3,
         (struct CInputDest *)a2,
         v64,
         &v73[6]) )
  {
LABEL_35:
    v64 = 0LL;
    v65 = (PERESOURCE *)(W32GetUserSessionState(v54, v53) + 19832);
    ExEnterCriticalRegionAndAcquireResourceShared(*v65);
    InputConfig::Mouse::RegionFromPoint(*v67, &v64, 0LL);
    if ( v64 )
    {
      *(_OWORD *)((char *)&v73[35] + 4) = *(_OWORD *)v64;
    }
    ExReleaseResourceAndLeaveCriticalRegion(*v65);
    InputTraceLogging::Mouse::SendToUserMode((__int64)v73, (CInputDest *)a2, v9);
    SendMessageTo(15LL, v73, 304LL);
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
    v62 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v53);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v62,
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
