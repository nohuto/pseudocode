/*
 * XREFs of ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxReceiveMessages@@YAXPEAUtagTHREADINFO@@@Z
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HOOK@@@SharedUserCritOnly@@QEAA@XZ
 *     ??0?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 *     ?FlushPostedRawInput@@YAXPEAUtagTHREADINFO@@@Z
 *     ?HandleLLHookMsg@@YA_JPEAUtagTHREADINFO@@PEAUtagSMS@@@Z
 *     ?HandleLowLevelHook@Mouse@InputTraceLogging@@SAXXZ
 *     ?LockKernelStack@@YAXPEAU_ETHREAD@@PEAU_TL@@@Z
 *     ?ProcessLowLevelHook@Keyboard@InputTraceLogging@@SAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShouldCallWndProcHook@@YA_NPEBUtagTHREADINFO@@IIPEAUtagWND@@@Z
 *     ?UnlinkHidData@@YAPEAUtagHIDDATA@@PEAUtagTHREADINFO@@PEAU1@PEAPEAPEAU1@@Z
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     FreeDelayedHooks
 *     FreeHidData
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     SetWakeBit
 *     SfnCOPYDATA
 *     SfnCOPYGLOBALDATA
 *     SfnDWORD
 *     SfnDWORDOPTINLPMSG
 *     SfnEMPTY
 *     SfnGESTURE
 *     SfnGETDBCSTEXTLENGTHS
 *     SfnGETWINDOWDATA
 *     SfnIMECONTROL
 *     SfnINCBOXSTRING
 *     SfnINCNTOUTSTRING
 *     SfnINCNTOUTSTRINGNULL
 *     SfnINDESTROYCLIPBRD
 *     SfnINDEVICECHANGE
 *     SfnINLBOXSTRING
 *     SfnINLPCOMPAREITEMSTRUCT
 *     SfnINLPCREATESTRUCT
 *     SfnINLPDELETEITEMSTRUCT
 *     SfnINLPDRAWITEMSTRUCT
 *     SfnINLPHELPINFOSTRUCT
 *     SfnINLPHLPSTRUCT
 *     SfnINLPMDICREATESTRUCT
 *     SfnINLPUAHDRAWMENU
 *     SfnINLPUAHDRAWMENUITEM
 *     SfnINLPUAHINITMENU
 *     SfnINLPUAHNCPAINTMENUPOPUP
 *     SfnINLPWINDOWPOS
 *     SfnINOUTDRAG
 *     SfnINOUTLPMEASUREITEMSTRUCT
 *     SfnINOUTLPPOINT5
 *     SfnINOUTLPRECT
 *     SfnINOUTLPSCROLLINFO
 *     SfnINOUTLPSIZE
 *     SfnINOUTLPUAHMEASUREMENUITEM
 *     SfnINOUTLPWINDOWPOS
 *     SfnINOUTMENUGETOBJECT
 *     SfnINOUTNCCALCSIZE
 *     SfnINOUTNEXTMENU
 *     SfnINOUTSTYLECHANGE
 *     SfnINPAINTCLIPBRD
 *     SfnINPGESTURENOTIFYSTRUCT
 *     SfnINSIZECLIPBRD
 *     SfnINSTRING
 *     SfnINSTRINGNULL
 *     SfnINTERCEPTEDWINDOWACTION
 *     SfnINWPARAMCHAR
 *     SfnINWPARAMDBCSCHAR
 *     SfnNCDESTROY
 *     SfnOPTOUTLPDWORDOPTOUTLPDWORD
 *     SfnOUTCBOXSTRING
 *     SfnOUTDWORDINDWORD
 *     SfnOUTLBOXSTRING
 *     SfnOUTLPCOMBOBOXINFO
 *     SfnOUTLPRECT
 *     SfnOUTLPSCROLLBARINFO
 *     SfnOUTLPTITLEBARINFOEX
 *     SfnOUTSTRING
 *     SfnPOPTINLPUINT
 *     SfnPOUTLPINT
 *     SfnPOWERBROADCAST
 *     SfnSENTDDEMSG
 *     SfnSHELLSYNCDISPLAYCHANGED
 *     SfnSHELLWINDOWMANAGEMENTCALLOUT
 *     SfnSHELLWINDOWMANAGEMENTNOTIFY
 *     SfnTOUCH
 *     SfnTOUCHHITTESTING
 *     UnlinkSendListSms
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxDefWindowProc
 *     xxxDesktopWndProc
 *     xxxEventWndProc
 *     xxxInterSendMsgEx
 *     xxxMenuWindowProc
 */

void __fastcall xxxReceiveMessage(struct tagTHREADINFO *a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  int *v7; // rbx
  PVOID *v8; // r13
  bool v9; // cf
  _QWORD *v10; // rax
  _SLIST_HEADER *v11; // rax
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  struct tagTHREADINFO *v15; // r14
  _DWORD *v16; // rdx
  int v17; // r12d
  _DWORD *v18; // rcx
  int v19; // eax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(int, int, int, int, __int64, __int64); // rbx
  __int64 v23; // rax
  unsigned int *v24; // rdx
  unsigned int v25; // ecx
  __int64 *v26; // rax
  __int64 v27; // rcx
  _DWORD *v28; // rax
  int v29; // r12d
  char v30; // bl
  int v31; // edx
  __int64 v32; // rdx
  int v33; // ecx
  int v34; // ecx
  int v35; // eax
  __int64 v36; // rdx
  __int64 v37; // r9
  struct tagTHREADINFO *v38; // r8
  unsigned int *v39; // rdx
  unsigned int v40; // ecx
  unsigned int *v41; // rdx
  unsigned int v42; // ecx
  __int64 v43; // rax
  struct tagHIDDATA *v44; // rax
  struct tagHOOK **v45; // rbx
  struct tagHOOK *v46; // r12
  int v47; // r13d
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rax
  const struct tagUIPI_INFO *InjectorUIPILegacy; // rax
  const struct tagUIPI_INFO *MouseHookTargetUIPILegacy; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // r8
  __int64 *v58; // r9
  __int64 v59; // r9
  __int64 v60; // rcx
  struct tagHOOK *v61; // r8
  WPP_TRACE_CONTROL_BLOCK *v62; // rcx
  unsigned int *v63; // rdx
  int v64; // ebx
  __int64 v65; // rax
  int v66; // r13d
  int v67; // r13d
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // r8
  int v72; // ebx
  _QWORD *v73; // rax
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  struct tagHOOK **v77; // rax
  ULONG_PTR v78; // rbx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 v83; // rbx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  unsigned int v88; // r12d
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // r9
  __int64 v92; // rax
  __int64 v93; // rdx
  char v94; // r12
  __int64 v95; // rdx
  __int64 v96; // rcx
  int v97; // eax
  __int64 v98; // rcx
  unsigned __int64 v99; // rax
  __int64 v100; // rax
  int v101; // ebx
  struct tagTHREADINFO *v102; // rax
  int v103; // ebx
  struct tagTHREADINFO *v104; // rax
  _QWORD *v105; // rax
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // r8
  __int64 v109; // r9
  struct tagHOOK *v110; // r14
  char v111; // r12
  char v112; // r13
  int v113; // ebx
  __int64 UserSessionState; // rax
  __int64 v115; // r8
  __int64 v116; // r9
  unsigned int v117; // ecx
  size_t BugCheckParameter4; // [rsp+20h] [rbp-178h]
  __int64 v119; // [rsp+40h] [rbp-158h]
  char v120; // [rsp+50h] [rbp-148h]
  char v121; // [rsp+50h] [rbp-148h]
  char v122; // [rsp+51h] [rbp-147h]
  char v123; // [rsp+51h] [rbp-147h]
  int v124; // [rsp+54h] [rbp-144h]
  int v125; // [rsp+58h] [rbp-140h]
  __int64 v126; // [rsp+60h] [rbp-138h] BYREF
  struct tagHOOK *v127; // [rsp+68h] [rbp-130h]
  PVOID *v128; // [rsp+70h] [rbp-128h]
  struct tagTHREADINFO *v129; // [rsp+78h] [rbp-120h]
  __int64 v130; // [rsp+80h] [rbp-118h]
  struct tagHOOK **v131; // [rsp+88h] [rbp-110h]
  __int64 v132; // [rsp+90h] [rbp-108h]
  ULONG_PTR v133[2]; // [rsp+98h] [rbp-100h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v135; // [rsp+B8h] [rbp-E0h]
  __int128 v136; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v137; // [rsp+D8h] [rbp-C0h]
  int v138; // [rsp+E0h] [rbp-B8h]
  __int64 v139; // [rsp+E8h] [rbp-B0h]
  struct tagTHREADINFO *v140; // [rsp+F0h] [rbp-A8h]
  __int64 v141[2]; // [rsp+100h] [rbp-98h] BYREF
  __int128 v142; // [rsp+110h] [rbp-88h]
  __int128 v143; // [rsp+120h] [rbp-78h]
  _BYTE v144[56]; // [rsp+130h] [rbp-68h] BYREF

  v129 = a1;
  v140 = a1;
  v126 = 0LL;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v133);
  v3 = (_QWORD *)*((_QWORD *)a1 + 69);
  if ( v3 == (_QWORD *)((char *)a1 + 552) )
  {
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 60) + 8LL), 0xFFFFFFBF);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 60) + 4LL), 0xFFFFFFBF);
    goto LABEL_3;
  }
  v4 = (__int64)(v3 - 2);
  v131 = (struct tagHOOK **)(v3 - 2);
  --*((_DWORD *)a1 + 142);
  v5 = *v3;
  v6 = (_QWORD *)v3[1];
  if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*v6 != v3 )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  *v3 = 0LL;
  EtwTraceBeginRetrieveSendMessage((__int64)(v3 - 2));
  v7 = (int *)(v4 + 84);
  v130 = v4 + 84;
  *(_DWORD *)(v4 + 84) |= 0x4010u;
  if ( *((struct tagTHREADINFO **)a1 + 69) == (struct tagTHREADINFO *)((char *)a1 + 552) )
  {
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 60) + 8LL), 0xFFFFFFBF);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 60) + 4LL), 0xFFFFFFBF);
  }
  v8 = *(PVOID **)(v4 + 32);
  v128 = v8;
  v127 = (struct tagHOOK *)v8;
  if ( v8 )
  {
    v9 = (_InterlockedCompareExchange((volatile signed __int32 *)v8 + 130, 0, 0) & 0x100) != 0;
    v10 = (_QWORD *)*((_QWORD *)a1 + 64);
    if ( v9 )
    {
      *v10 |= 0x1000uLL;
    }
    else
    {
      *v10 &= ~0x1000uLL;
    }
  }
  if ( *(_DWORD *)(v4 + 104) == 255 && (*v7 & 0x200) == 0 )
  {
    v11 = (_SLIST_HEADER *)PtiCurrent();
    FlushPostedRawInput(v11);
  }
  v12 = *v7;
  if ( (*v7 & 0x200) == 0 )
  {
    if ( (v12 & 7) != 0 )
    {
      if ( (v12 & 0x20004) == 0x20004 )
      {
        v106 = HMValidateHandleNoSecure(*(_QWORD *)(v4 + 120), 5);
        v110 = (struct tagHOOK *)v106;
        if ( v106 )
        {
          if ( (*(_DWORD *)(v106 + 64) & 0x2000) != 0 )
          {
            v111 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
                && WPP_GLOBAL_Control->Level >= 4u;
            v112 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v111 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v113 = *(_DWORD *)(v106 + 48);
              UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v107, v108, v109);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v111,
                v112,
                *(void **)(UserSessionState + 70528),
                4u,
                5u,
                0xEu,
                (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
                v113);
            }
            DeBoostHook(v110, v107, v108, v109);
          }
        }
      }
      goto LABEL_166;
    }
    v28 = (_DWORD *)*((_QWORD *)a1 + 60);
    v29 = *v28 & 8;
    v124 = v29;
    v139 = *((_QWORD *)a1 + 68);
    *((_QWORD *)a1 + 68) = v4;
    *v28 |= 2u;
    **((_DWORD **)a1 + 60) |= 8u;
    if ( !v8 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v133, *(_QWORD *)(v4 + 112));
    }
    v30 = 0;
    if ( *(_DWORD *)(v4 + 104) == 788 )
    {
      v31 = *(_DWORD *)(**(_QWORD **)(v4 + 96) + 48LL);
      if ( v31 == 13 || v31 == 14 )
      {
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v30 = 1;
        }
      }
    }
    if ( v30 )
    {
      v126 = HandleLLHookMsg(a1, (struct tagSMS *)v4);
      goto LABEL_41;
    }
    if ( *(_DWORD *)(v4 + 104) == 788 )
    {
      *(_OWORD *)v141 = 0LL;
      v142 = 0LL;
      *(_QWORD *)&v143 = 0LL;
      v129 = 0LL;
      v135 = 0LL;
      v130 = 0LL;
      *(_QWORD *)&v136 = 0LL;
      v45 = *(struct tagHOOK ***)(v4 + 96);
      v131 = v45;
      v46 = v45[2];
      v47 = *((_DWORD *)*v45 + 12);
      v132 = *((_QWORD *)a1 + 199);
      switch ( v47 )
      {
        case 2:
          goto LABEL_64;
        case 7:
          if ( v46 )
          {
            *(_OWORD *)v141 = *(_OWORD *)v46;
            v142 = *((_OWORD *)v46 + 1);
            *(_QWORD *)&v143 = *((_QWORD *)v46 + 4);
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process((unsigned int)(v47 - 7));
            if ( CurrentProcessWin32Process )
            {
              CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
            }
            if ( (((unsigned __int16)(*(_DWORD *)(v4 + 132) >> 8) ^ (unsigned __int16)(*(_DWORD *)(CurrentProcessWin32Process
                                                                                                 + 268) >> 8)) & 0x1FF) != 0 )
            {
              LogicalToPhysicalDPIPoint((__int64)v141, (__int64)v141, *(unsigned int *)(v4 + 132), 0LL);
              v56 = PsGetCurrentProcessWin32Process(v55);
              v57 = v56;
              if ( v56 )
              {
                v57 = -(__int64)(*(_QWORD *)v56 != 0LL) & v56;
              }
              PhysicalToLogicalDPIPoint((__int64)v141, (__int64)v141, *(unsigned int *)(v57 + 268), 0LL);
            }
          }
          goto LABEL_65;
        case 10:
          goto LABEL_64;
        case 13:
          InputTraceLogging::Keyboard::ProcessLowLevelHook();
          if ( v46 )
          {
            *(_OWORD *)v141 = *(_OWORD *)v46;
            *(_QWORD *)&v142 = *((_QWORD *)v46 + 2);
            if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v45, *((_QWORD *)a1 + 57)) )
            {
              LODWORD(v141[1]) |= 2u;
            }
          }
          break;
        case 14:
          InputTraceLogging::Mouse::HandleLowLevelHook();
          if ( v46 )
          {
            *(_OWORD *)v141 = *(_OWORD *)v46;
            v142 = *((_OWORD *)v46 + 1);
            if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v45, *((_QWORD *)a1 + 57)) )
            {
              HIDWORD(v141[1]) |= 2u;
            }
          }
          break;
        default:
          UserSetLastError(87);
LABEL_64:
          v46 = 0LL;
LABEL_65:
          v127 = *v45;
          Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(
            BugCheckParameter3,
            (__int64)a1,
            (__int64)v127);
          if ( (*((_DWORD *)v127 + 16) & 0x2000) != 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
              || (LOBYTE(v48) = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              LOBYTE(v48) = 0;
            }
            v120 = v48;
            v122 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( (_BYTE)v48 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v51 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v48, v49, v50);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v120,
                v122,
                *(void **)(v51 + 70528),
                4u,
                5u,
                0xCu,
                (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
                v47);
            }
          }
          if ( (*(_DWORD *)(v4 + 84) & 4) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4271);
          }
          v58 = v141;
          if ( !v46 )
          {
            v58 = (__int64 *)v131[2];
          }
          v126 = xxxCallHook2((__int64)v127, *((unsigned int *)v131 + 2), *(_QWORD *)(v4 + 88), (__int64)v58, 0);
          if ( (unsigned int)(v47 - 13) <= 1 )
          {
            *((_QWORD *)a1 + 196) = v135;
            *((_DWORD *)a1 + 394) = (_DWORD)v129;
            *(_QWORD *)((char *)a1 + 1580) = v136;
            *((_DWORD *)a1 + 397) = v130;
            *((_QWORD *)a1 + 199) = v132;
          }
          v60 = 131076LL;
          if ( (*(_DWORD *)(v4 + 84) & 0x20004) == 0x20004 )
          {
            v61 = v127;
            if ( (*((_DWORD *)v127 + 16) & 0x2000) != 0 )
            {
              v62 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
                || (LOBYTE(v62) = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                LOBYTE(v62) = 0;
              }
              v121 = (char)v62;
              v63 = &WPP_RECORDER_INITIALIZED;
              v123 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( (_BYTE)v62 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v64 = *((_DWORD *)v127 + 12);
                v65 = W32GetUserSessionState(v62, &WPP_RECORDER_INITIALIZED, v127, v59);
                LODWORD(v119) = v64;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v121,
                  v123,
                  *(void **)(v65 + 70528),
                  4u,
                  5u,
                  0xDu,
                  (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
                  v119);
                v61 = v127;
              }
              DeBoostHook(v61, (__int64)v63, (__int64)v61, v59);
            }
          }
          if ( (*(_DWORD *)(v4 + 84) & 5) == 0 && v46 )
          {
            v66 = v47 - 7;
            if ( v66 )
            {
              v67 = v66 - 6;
              if ( v67 )
              {
                if ( v67 == 1 )
                {
                  *(_OWORD *)v46 = *(_OWORD *)v141;
                  *((_OWORD *)v46 + 1) = v142;
                }
              }
              else
              {
                *(_OWORD *)v46 = *(_OWORD *)v141;
                *((_QWORD *)v46 + 2) = v142;
              }
            }
            else
            {
              v68 = PsGetCurrentProcessWin32Process(v60);
              if ( v68 )
              {
                v68 &= -(__int64)(*(_QWORD *)v68 != 0LL);
              }
              v69 = *(_DWORD *)(v68 + 268) >> 8;
              LOWORD(v69) = (*(_DWORD *)(v4 + 132) >> 8) ^ v69;
              if ( (v69 & 0x1FF) != 0 )
              {
                v70 = PsGetCurrentProcessWin32Process(v69);
                v71 = v70;
                if ( v70 )
                {
                  v71 = -(__int64)(*(_QWORD *)v70 != 0LL) & v70;
                }
                LogicalToPhysicalDPIPoint((__int64)v141, (__int64)v141, *(unsigned int *)(v71 + 268), 0LL);
                PhysicalToLogicalDPIPoint((__int64)v141, (__int64)v141, *(unsigned int *)(v4 + 132), 0LL);
              }
              *(_OWORD *)v46 = *(_OWORD *)v141;
              *((_OWORD *)v46 + 1) = v142;
              *((_QWORD *)v46 + 4) = v143;
            }
          }
          Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(BugCheckParameter3);
LABEL_118:
          v8 = v128;
          v29 = v124;
LABEL_41:
          v33 = *(_DWORD *)(v4 + 84);
          if ( (v33 & 0x101) == 0x100 )
          {
            HIDWORD(v141[0]) = 0;
            v143 = 0LL;
            v34 = v33 | 1;
            *(_DWORD *)(v4 + 84) = v34;
            if ( (v34 & 4) == 0 )
            {
              v35 = 33;
              if ( (v34 & 0x400) != 0 )
              {
                v35 = 289;
              }
              LODWORD(v141[0]) = v35;
              v141[1] = *(_QWORD *)(v4 + 48);
              *(_QWORD *)&v142 = *(_QWORD *)(v4 + 56);
              *((_QWORD *)&v142 + 1) = v126;
              Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
                BugCheckParameter3,
                *(_QWORD *)(v4 + 112));
              LODWORD(BugCheckParameter4) = 0;
              xxxInterSendMsgEx(
                *(struct tagWND **)(v4 + 112),
                *(_DWORD *)(v4 + 104),
                BugCheckParameter4,
                *(struct tagTHREADINFO **)(v4 + 64),
                (__int64)v141,
                1,
                *(_DWORD *)(v4 + 84) & 0x10000);
              Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v36);
            }
          }
          if ( !v8 )
          {
            Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v133, v32);
          }
          v37 = v139;
          *((_QWORD *)a1 + 68) = v139;
          v38 = v140;
          v39 = (unsigned int *)*((_QWORD *)v140 + 60);
          v40 = *v39 | 2;
          if ( !v37 )
          {
            v40 = *v39 & 0xFFFFFFFD;
          }
          *v39 = v40;
          v41 = (unsigned int *)*((_QWORD *)v38 + 60);
          v42 = *v41 | 8;
          if ( !v29 )
          {
            v42 = *v41 & 0xFFFFFFF7;
          }
          *v41 = v42;
          if ( *(_DWORD *)(v4 + 104) == 255 )
          {
            v43 = HMValidateHandleNoSecure(*(_QWORD *)(v4 + 96), 18);
            if ( v43 )
            {
              if ( *(struct tagTHREADINFO **)(v43 + 16) == a1 )
              {
                v44 = UnlinkHidData(a1, (struct tagHIDDATA *)v43, 0LL);
                if ( v44 )
                {
                  FreeHidData((__int64)v44);
                }
              }
              else
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4570);
              }
            }
          }
          goto LABEL_166;
      }
      v135 = *((_QWORD *)a1 + 196);
      LODWORD(v129) = *((_DWORD *)a1 + 394);
      *(_QWORD *)&v136 = *(_QWORD *)((char *)a1 + 1580);
      LODWORD(v130) = *((_DWORD *)a1 + 397);
      InjectorUIPILegacy = HOOKMSGSTRUCT::GetInjectorUIPILegacy((HOOKMSGSTRUCT *)v45);
      *((_QWORD *)a1 + 196) = *(_QWORD *)InjectorUIPILegacy;
      *((_DWORD *)a1 + 394) = *((_DWORD *)InjectorUIPILegacy + 2);
      MouseHookTargetUIPILegacy = HOOKMSGSTRUCT::GetMouseHookTargetUIPILegacy((HOOKMSGSTRUCT *)v45);
      *(_QWORD *)((char *)a1 + 1580) = *(_QWORD *)MouseHookTargetUIPILegacy;
      *((_DWORD *)a1 + 397) = *((_DWORD *)MouseHookTargetUIPILegacy + 2);
      *((_QWORD *)a1 + 199) = v141;
      goto LABEL_65;
    }
    v125 = *((_DWORD *)PtiCurrent() + 415);
    v72 = *(_DWORD *)(v4 + 128);
    *((_DWORD *)PtiCurrent() + 415) = v72;
    SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v144);
    if ( ShouldCallWndProcHook(a1, 32, *(_DWORD *)(v4 + 104), *(struct tagWND **)(v4 + 112)) )
    {
      DWORD1(v142) = 0;
      v73 = *(_QWORD **)(v4 + 112);
      if ( v73 )
      {
        *((_QWORD *)&v142 + 1) = *v73;
      }
      else
      {
        *((_QWORD *)&v142 + 1) = 0LL;
      }
      LODWORD(v142) = *(_DWORD *)(v4 + 104);
      v141[1] = *(_QWORD *)(v4 + 88);
      v141[0] = *(_QWORD *)(v4 + 96);
      *(_QWORD *)&v143 = v4;
      xxxCallHook(0LL, 1LL, (__int64)v141, 4LL);
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v144);
    FreeDelayedHooks();
    if ( (*(_DWORD *)(v4 + 84) & 7) != 0 )
    {
      goto LABEL_41;
    }
    v77 = *(struct tagHOOK ***)(v4 + 112);
    if ( !v77 )
    {
      goto LABEL_41;
    }
    v78 = 0LL;
    v132 = 0LL;
    v127 = *v77;
    v138 = (unsigned __int16)v127;
    v80 = *(_QWORD *)(W32GetUserSessionState(v74, v32, v75, v76) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v127 >= *(_QWORD *)(v80 + 8)
      || (v83 = W32GetUserSessionState(v80, v79, v81, v82),
          v88 = *(_DWORD *)(W32GetUserSessionState(v85, v84, v86, v87) + 21064) * (unsigned __int16)v127,
          v78 = v88 + *(_QWORD *)(v83 + 21056),
          v92 = W32GetUserSessionState(v88, v89, v90, v91),
          v93 = *(_QWORD *)(v4 + 112),
          *(_QWORD *)(*(_QWORD *)(v92 + 21000) + 40LL * (unsigned __int16)v127) != v93)
      || *(_BYTE *)(v78 + 24) != 1 )
    {
      KeBugCheckEx(0x197u, 1uLL, *(_QWORD *)(v4 + 112), v78, 1uLL);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v93 + 40) + 18LL) & 4) == 0 )
    {
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v93);
      v101 = **((_DWORD **)PtiCurrent() + 60);
      v102 = PtiCurrent();
      **((_DWORD **)v102 + 60) |= 0x10u;
      xxxSendMessageToClient(
        *(struct tagWND **)(v4 + 112),
        *(unsigned int *)(v4 + 104),
        *(_QWORD *)(v4 + 88),
        *(_QWORD *)(v4 + 96),
        (struct tagSMS *)v4,
        1,
        &v126);
      v103 = (**((_DWORD **)PtiCurrent() + 60) ^ v101) & 0x10;
      v104 = PtiCurrent();
      **((_DWORD **)v104 + 60) ^= v103;
LABEL_145:
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v95);
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v144);
      if ( (*(_DWORD *)(v4 + 84) & 4) == 0
        && ShouldCallWndProcHook(a1, 0x2000, *(_DWORD *)(v4 + 104), *(struct tagWND **)(v4 + 112)) )
      {
        HIDWORD(v142) = 0;
        v105 = *(_QWORD **)(v4 + 112);
        if ( v105 )
        {
          *(_QWORD *)&v143 = *v105;
        }
        else
        {
          *(_QWORD *)&v143 = 0LL;
        }
        DWORD2(v142) = *(_DWORD *)(v4 + 104);
        *(_QWORD *)&v142 = *(_QWORD *)(v4 + 88);
        v141[1] = *(_QWORD *)(v4 + 96);
        v141[0] = v126;
        *((_QWORD *)&v143 + 1) = v4;
        xxxCallHook(0LL, 1LL, (__int64)v141, 12LL);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v144);
      FreeDelayedHooks();
      *((_DWORD *)PtiCurrent() + 415) = v125;
      goto LABEL_118;
    }
    v136 = 0LL;
    v137 = 0LL;
    v94 = 0;
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v93);
    v96 = *(unsigned int *)(v4 + 104);
    if ( (unsigned int)v96 >= 0x400 )
    {
      v97 = 0;
    }
    else
    {
      if ( !_bittest16(&MessageTable[v96], 9u) && ((_DWORD)v96 != 537 || (*(_DWORD *)(v4 + 88) & 0x8000LL) == 0) )
      {
LABEL_139:
        v98 = *(_QWORD *)(v4 + 112);
        v99 = *(_QWORD *)(*(_QWORD *)(v98 + 40) + 120LL);
        if ( v99 < 4 )
        {
          v100 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))(&gServerHandlers)[v99])(
                   v98,
                   *(unsigned int *)(v4 + 104),
                   *(_QWORD *)(v4 + 88),
                   *(_QWORD *)(v4 + 96));
        }
        else
        {
          v100 = 0LL;
        }
        v126 = v100;
        if ( v94 )
        {
          PopAndFreeW32ThreadLock((__int64)&v136, v95);
        }
        goto LABEL_145;
      }
      v97 = 1;
    }
    if ( v97 )
    {
      *(_DWORD *)(v4 + 84) |= 0x20u;
      if ( v128 )
      {
        v94 = 1;
        LockKernelStack(*v128, (struct _TL *)&v136);
      }
    }
    goto LABEL_139;
  }
  if ( !v8 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v133, *(_QWORD *)(v4 + 112));
  }
  if ( (*v7 & 0x400) != 0 )
  {
    v15 = PtiCurrent();
    v16 = (_DWORD *)*((_QWORD *)v15 + 60);
    v17 = *v16 & 8;
    *v16 |= 4u;
    v18 = (_DWORD *)*((_QWORD *)v15 + 60);
    *v18 |= 8u;
    v19 = *(_DWORD *)(v4 + 104);
    if ( v19 == 576 || v19 == 281 )
    {
      v21 = (unsigned __int8)MessageTable[(unsigned __int16)v19];
      v22 = gapfnScSendMessage[v21];
      v23 = W32GetUserSessionState(v21, v16, v13, v14);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD))v22)(
        *(_QWORD *)(v4 + 112),
        *(unsigned int *)(v4 + 104),
        *(_QWORD *)(v4 + 56),
        *(_QWORD *)(v4 + 72),
        *(_QWORD *)(v4 + 48),
        *(_QWORD *)(*(_QWORD *)(v23 + 21040) + 752LL),
        1,
        0LL);
    }
    else
    {
      v20 = W32GetUserSessionState(v18, v16, v13, v14);
      SfnDWORD(
        *(__int64 **)(v4 + 112),
        *(unsigned int *)(v4 + 104),
        *(_QWORD *)(v4 + 56),
        *(_QWORD *)(v4 + 72),
        *(_QWORD *)(v4 + 48),
        *(_QWORD *)(*(_QWORD *)(v20 + 21040) + 752LL));
    }
    **((_DWORD **)v15 + 60) &= ~4u;
    v24 = (unsigned int *)*((_QWORD *)v15 + 60);
    v25 = *v24 | 8;
    if ( !v17 )
    {
      v25 = *v24 & 0xFFFFFFF7;
    }
    *v24 = v25;
  }
  else
  {
    v26 = *(__int64 **)(v4 + 112);
    v27 = 0LL;
    if ( v26 )
    {
      v27 = *v26;
    }
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v4 + 48))(
      v27,
      *(unsigned int *)(v4 + 104),
      *(_QWORD *)(v4 + 56),
      *(_QWORD *)(v4 + 72));
  }
  if ( !v8 )
  {
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v133, (__int64)v24);
  }
LABEL_166:
  EtwTraceEndRetrieveSendMessage(v4);
  v117 = *(_DWORD *)(v4 + 84) & 0xFFFFBFFF;
  *(_DWORD *)(v4 + 84) = v117;
  if ( (v117 & 8) != 0 )
  {
    UnlinkSendListSms(v4, v2, v115, v116);
  }
  else if ( (v117 & 1) == 0 )
  {
    *(_QWORD *)(v4 + 72) = v126;
    *(_DWORD *)(v4 + 84) = v117 | 1;
    if ( v128 )
    {
      SetWakeBit((__int64)v128, 512LL, v115, v116);
    }
  }
LABEL_3:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v133, v2);
}
