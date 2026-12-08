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
  struct tagTHREADINFO *v13; // r14
  _DWORD *v14; // rdx
  int v15; // r12d
  _DWORD *v16; // rcx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 (__fastcall *v20)(int, int, int, int, __int64, __int64); // rbx
  __int64 v21; // rax
  unsigned int *v22; // rdx
  unsigned int v23; // ecx
  __int64 *v24; // rax
  __int64 v25; // rcx
  _DWORD *v26; // rax
  int v27; // r12d
  char v28; // bl
  int v29; // edx
  __int64 v30; // rdx
  int v31; // ecx
  int v32; // ecx
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // r9
  struct tagTHREADINFO *v36; // r8
  unsigned int *v37; // rdx
  unsigned int v38; // ecx
  unsigned int *v39; // rdx
  unsigned int v40; // ecx
  __int64 v41; // rax
  struct tagHIDDATA *v42; // rax
  struct tagHOOK **v43; // rbx
  struct tagHOOK *v44; // r12
  int v45; // r13d
  __int64 v46; // rdx
  __int64 v47; // rax
  const struct tagUIPI_INFO *InjectorUIPILegacy; // rax
  const struct tagUIPI_INFO *MouseHookTargetUIPILegacy; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 *v54; // r9
  __int64 v55; // rcx
  struct tagHOOK *v56; // r8
  WPP_TRACE_CONTROL_BLOCK *v57; // rcx
  int v58; // ebx
  __int64 v59; // rax
  int v60; // r13d
  int v61; // r13d
  __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // r8
  int v66; // ebx
  _QWORD *v67; // rax
  __int64 v68; // rcx
  struct tagHOOK **v69; // rax
  ULONG_PTR v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // rcx
  unsigned int v76; // r12d
  __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // rdx
  char v80; // r12
  __int64 v81; // rdx
  __int64 v82; // rcx
  int v83; // eax
  __int64 v84; // rcx
  unsigned __int64 v85; // rax
  __int64 v86; // rax
  int v87; // ebx
  struct tagTHREADINFO *v88; // rax
  int v89; // ebx
  struct tagTHREADINFO *v90; // rax
  _QWORD *v91; // rax
  __int64 v92; // rax
  __int64 v93; // rdx
  struct tagHOOK *v94; // r14
  char v95; // r12
  char v96; // r13
  int v97; // ebx
  __int64 UserSessionState; // rax
  unsigned int v99; // ecx
  size_t BugCheckParameter4; // [rsp+20h] [rbp-178h]
  __int64 v101; // [rsp+40h] [rbp-158h]
  char v102; // [rsp+50h] [rbp-148h]
  char v103; // [rsp+50h] [rbp-148h]
  char v104; // [rsp+51h] [rbp-147h]
  char v105; // [rsp+51h] [rbp-147h]
  int v106; // [rsp+54h] [rbp-144h]
  int v107; // [rsp+58h] [rbp-140h]
  __int64 v108; // [rsp+60h] [rbp-138h] BYREF
  struct tagHOOK *v109; // [rsp+68h] [rbp-130h]
  PVOID *v110; // [rsp+70h] [rbp-128h]
  struct tagTHREADINFO *v111; // [rsp+78h] [rbp-120h]
  __int64 v112; // [rsp+80h] [rbp-118h]
  struct tagHOOK **v113; // [rsp+88h] [rbp-110h]
  __int64 v114; // [rsp+90h] [rbp-108h]
  ULONG_PTR v115[2]; // [rsp+98h] [rbp-100h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v117; // [rsp+B8h] [rbp-E0h]
  __int128 v118; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v119; // [rsp+D8h] [rbp-C0h]
  int v120; // [rsp+E0h] [rbp-B8h]
  __int64 v121; // [rsp+E8h] [rbp-B0h]
  struct tagTHREADINFO *v122; // [rsp+F0h] [rbp-A8h]
  __int64 v123[2]; // [rsp+100h] [rbp-98h] BYREF
  __int128 v124; // [rsp+110h] [rbp-88h]
  __int128 v125; // [rsp+120h] [rbp-78h]
  _BYTE v126[56]; // [rsp+130h] [rbp-68h] BYREF

  v111 = a1;
  v122 = a1;
  v108 = 0LL;
  Win32HMOptionalThreadLockAlways<tagMENU>::Win32HMOptionalThreadLockAlways<tagMENU>(v115);
  v3 = (_QWORD *)*((_QWORD *)a1 + 69);
  if ( v3 == (_QWORD *)((char *)a1 + 552) )
  {
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 60) + 8LL), 0xFFFFFFBF);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 60) + 4LL), 0xFFFFFFBF);
    goto LABEL_3;
  }
  v4 = (__int64)(v3 - 2);
  v113 = (struct tagHOOK **)(v3 - 2);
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
  v112 = v4 + 84;
  *(_DWORD *)(v4 + 84) |= 0x4010u;
  if ( *((struct tagTHREADINFO **)a1 + 69) == (struct tagTHREADINFO *)((char *)a1 + 552) )
  {
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 60) + 8LL), 0xFFFFFFBF);
    _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)a1 + 60) + 4LL), 0xFFFFFFBF);
  }
  v8 = *(PVOID **)(v4 + 32);
  v110 = v8;
  v109 = (struct tagHOOK *)v8;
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
        v92 = HMValidateHandleNoSecure(*(_QWORD *)(v4 + 120), 5);
        v94 = (struct tagHOOK *)v92;
        if ( v92 )
        {
          if ( (*(_DWORD *)(v92 + 64) & 0x2000) != 0 )
          {
            v95 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            v96 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v95 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v97 = *(_DWORD *)(v92 + 48);
              UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v93);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v95,
                v96,
                *(void **)(UserSessionState + 70528),
                4u,
                5u,
                0xEu,
                (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
                v97);
            }
            DeBoostHook(v94);
          }
        }
      }
      goto LABEL_166;
    }
    v26 = (_DWORD *)*((_QWORD *)a1 + 60);
    v27 = *v26 & 8;
    v106 = v27;
    v121 = *((_QWORD *)a1 + 68);
    *((_QWORD *)a1 + 68) = v4;
    *v26 |= 2u;
    **((_DWORD **)a1 + 60) |= 8u;
    if ( !v8 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v115, *(_QWORD *)(v4 + 112));
    }
    v28 = 0;
    if ( *(_DWORD *)(v4 + 104) == 788 )
    {
      v29 = *(_DWORD *)(**(_QWORD **)(v4 + 96) + 48LL);
      if ( v29 == 13 || v29 == 14 )
      {
        if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v28 = 1;
        }
      }
    }
    if ( v28 )
    {
      v108 = HandleLLHookMsg(a1, (struct tagSMS *)v4);
      goto LABEL_41;
    }
    if ( *(_DWORD *)(v4 + 104) == 788 )
    {
      *(_OWORD *)v123 = 0LL;
      v124 = 0LL;
      *(_QWORD *)&v125 = 0LL;
      v111 = 0LL;
      v117 = 0LL;
      v112 = 0LL;
      *(_QWORD *)&v118 = 0LL;
      v43 = *(struct tagHOOK ***)(v4 + 96);
      v113 = v43;
      v44 = v43[2];
      v45 = *((_DWORD *)*v43 + 12);
      v114 = *((_QWORD *)a1 + 199);
      switch ( v45 )
      {
        case 2:
          goto LABEL_64;
        case 7:
          if ( v44 )
          {
            *(_OWORD *)v123 = *(_OWORD *)v44;
            v124 = *((_OWORD *)v44 + 1);
            *(_QWORD *)&v125 = *((_QWORD *)v44 + 4);
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process((unsigned int)(v45 - 7));
            if ( CurrentProcessWin32Process )
            {
              CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
            }
            if ( (((unsigned __int16)(*(_DWORD *)(v4 + 132) >> 8) ^ (unsigned __int16)(*(_DWORD *)(CurrentProcessWin32Process
                                                                                                 + 268) >> 8)) & 0x1FF) != 0 )
            {
              LogicalToPhysicalDPIPoint((__int64)v123, (__int64)v123, *(unsigned int *)(v4 + 132), 0LL);
              v52 = PsGetCurrentProcessWin32Process(v51);
              v53 = v52;
              if ( v52 )
              {
                v53 = -(__int64)(*(_QWORD *)v52 != 0LL) & v52;
              }
              PhysicalToLogicalDPIPoint((__int64)v123, (__int64)v123, *(unsigned int *)(v53 + 268), 0LL);
            }
          }
          goto LABEL_65;
        case 10:
          goto LABEL_64;
        case 13:
          InputTraceLogging::Keyboard::ProcessLowLevelHook();
          if ( v44 )
          {
            *(_OWORD *)v123 = *(_OWORD *)v44;
            *(_QWORD *)&v124 = *((_QWORD *)v44 + 2);
            if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v43, *((_QWORD *)a1 + 57)) )
            {
              LODWORD(v123[1]) |= 2u;
            }
          }
          break;
        case 14:
          InputTraceLogging::Mouse::HandleLowLevelHook();
          if ( v44 )
          {
            *(_OWORD *)v123 = *(_OWORD *)v44;
            v124 = *((_OWORD *)v44 + 1);
            if ( !(unsigned __int8)HOOKMSGSTRUCT::InjectorCanAccessReceiver((__int64)v43, *((_QWORD *)a1 + 57)) )
            {
              HIDWORD(v123[1]) |= 2u;
            }
          }
          break;
        default:
          UserSetLastError(87);
LABEL_64:
          v44 = 0LL;
LABEL_65:
          v109 = *v43;
          Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(
            BugCheckParameter3,
            (__int64)a1,
            (__int64)v109);
          if ( (*((_DWORD *)v109 + 16) & 0x2000) != 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
              || (LOBYTE(v46) = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              LOBYTE(v46) = 0;
            }
            v102 = v46;
            v104 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( (_BYTE)v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              v47 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v46);
              WPP_RECORDER_AND_TRACE_SF_D(
                WPP_GLOBAL_Control->Logger,
                v102,
                v104,
                *(void **)(v47 + 70528),
                4u,
                5u,
                0xCu,
                (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
                v45);
            }
          }
          if ( (*(_DWORD *)(v4 + 84) & 4) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4271);
          }
          v54 = v123;
          if ( !v44 )
          {
            v54 = (__int64 *)v113[2];
          }
          v108 = xxxCallHook2((__int64)v109, *((unsigned int *)v113 + 2), *(_QWORD *)(v4 + 88), (__int64)v54, 0);
          if ( (unsigned int)(v45 - 13) <= 1 )
          {
            *((_QWORD *)a1 + 196) = v117;
            *((_DWORD *)a1 + 394) = (_DWORD)v111;
            *(_QWORD *)((char *)a1 + 1580) = v118;
            *((_DWORD *)a1 + 397) = v112;
            *((_QWORD *)a1 + 199) = v114;
          }
          v55 = 131076LL;
          if ( (*(_DWORD *)(v4 + 84) & 0x20004) == 0x20004 )
          {
            v56 = v109;
            if ( (*((_DWORD *)v109 + 16) & 0x2000) != 0 )
            {
              v57 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
                || (LOBYTE(v57) = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                LOBYTE(v57) = 0;
              }
              v103 = (char)v57;
              v105 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( (_BYTE)v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                v58 = *((_DWORD *)v109 + 12);
                v59 = W32GetUserSessionState(v57, &WPP_RECORDER_INITIALIZED);
                LODWORD(v101) = v58;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v103,
                  v105,
                  *(void **)(v59 + 70528),
                  4u,
                  5u,
                  0xDu,
                  (GUID *)&WPP_0f55b31783d038d6337d5d2b65c1dbb2_Traceguids,
                  v101);
                v56 = v109;
              }
              DeBoostHook(v56);
            }
          }
          if ( (*(_DWORD *)(v4 + 84) & 5) == 0 && v44 )
          {
            v60 = v45 - 7;
            if ( v60 )
            {
              v61 = v60 - 6;
              if ( v61 )
              {
                if ( v61 == 1 )
                {
                  *(_OWORD *)v44 = *(_OWORD *)v123;
                  *((_OWORD *)v44 + 1) = v124;
                }
              }
              else
              {
                *(_OWORD *)v44 = *(_OWORD *)v123;
                *((_QWORD *)v44 + 2) = v124;
              }
            }
            else
            {
              v62 = PsGetCurrentProcessWin32Process(v55);
              if ( v62 )
              {
                v62 &= -(__int64)(*(_QWORD *)v62 != 0LL);
              }
              v63 = *(_DWORD *)(v62 + 268) >> 8;
              LOWORD(v63) = (*(_DWORD *)(v4 + 132) >> 8) ^ v63;
              if ( (v63 & 0x1FF) != 0 )
              {
                v64 = PsGetCurrentProcessWin32Process(v63);
                v65 = v64;
                if ( v64 )
                {
                  v65 = -(__int64)(*(_QWORD *)v64 != 0LL) & v64;
                }
                LogicalToPhysicalDPIPoint((__int64)v123, (__int64)v123, *(unsigned int *)(v65 + 268), 0LL);
                PhysicalToLogicalDPIPoint((__int64)v123, (__int64)v123, *(unsigned int *)(v4 + 132), 0LL);
              }
              *(_OWORD *)v44 = *(_OWORD *)v123;
              *((_OWORD *)v44 + 1) = v124;
              *((_QWORD *)v44 + 4) = v125;
            }
          }
          Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(BugCheckParameter3);
LABEL_118:
          v8 = v110;
          v27 = v106;
LABEL_41:
          v31 = *(_DWORD *)(v4 + 84);
          if ( (v31 & 0x101) == 0x100 )
          {
            HIDWORD(v123[0]) = 0;
            v125 = 0LL;
            v32 = v31 | 1;
            *(_DWORD *)(v4 + 84) = v32;
            if ( (v32 & 4) == 0 )
            {
              v33 = 33;
              if ( (v32 & 0x400) != 0 )
              {
                v33 = 289;
              }
              LODWORD(v123[0]) = v33;
              v123[1] = *(_QWORD *)(v4 + 48);
              *(_QWORD *)&v124 = *(_QWORD *)(v4 + 56);
              *((_QWORD *)&v124 + 1) = v108;
              Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
                BugCheckParameter3,
                *(_QWORD *)(v4 + 112));
              LODWORD(BugCheckParameter4) = 0;
              xxxInterSendMsgEx(
                *(_SLIST_HEADER ***)(v4 + 112),
                *(_DWORD *)(v4 + 104),
                0LL,
                0LL,
                BugCheckParameter4,
                *(_SLIST_HEADER **)(v4 + 64),
                (__int64)v123,
                1,
                *(_DWORD *)(v4 + 84) & 0x10000);
              Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v34);
            }
          }
          if ( !v8 )
          {
            Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v115, v30);
          }
          v35 = v121;
          *((_QWORD *)a1 + 68) = v121;
          v36 = v122;
          v37 = (unsigned int *)*((_QWORD *)v122 + 60);
          v38 = *v37 | 2;
          if ( !v35 )
          {
            v38 = *v37 & 0xFFFFFFFD;
          }
          *v37 = v38;
          v39 = (unsigned int *)*((_QWORD *)v36 + 60);
          v40 = *v39 | 8;
          if ( !v27 )
          {
            v40 = *v39 & 0xFFFFFFF7;
          }
          *v39 = v40;
          if ( *(_DWORD *)(v4 + 104) == 255 )
          {
            v41 = HMValidateHandleNoSecure(*(_QWORD *)(v4 + 96), 18);
            if ( v41 )
            {
              if ( *(struct tagTHREADINFO **)(v41 + 16) == a1 )
              {
                v42 = UnlinkHidData(a1, (struct tagHIDDATA *)v41, 0LL);
                if ( v42 )
                {
                  FreeHidData((__int64)v42);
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
      v117 = *((_QWORD *)a1 + 196);
      LODWORD(v111) = *((_DWORD *)a1 + 394);
      *(_QWORD *)&v118 = *(_QWORD *)((char *)a1 + 1580);
      LODWORD(v112) = *((_DWORD *)a1 + 397);
      InjectorUIPILegacy = HOOKMSGSTRUCT::GetInjectorUIPILegacy((HOOKMSGSTRUCT *)v43);
      *((_QWORD *)a1 + 196) = *(_QWORD *)InjectorUIPILegacy;
      *((_DWORD *)a1 + 394) = *((_DWORD *)InjectorUIPILegacy + 2);
      MouseHookTargetUIPILegacy = HOOKMSGSTRUCT::GetMouseHookTargetUIPILegacy((HOOKMSGSTRUCT *)v43);
      *(_QWORD *)((char *)a1 + 1580) = *(_QWORD *)MouseHookTargetUIPILegacy;
      *((_DWORD *)a1 + 397) = *((_DWORD *)MouseHookTargetUIPILegacy + 2);
      *((_QWORD *)a1 + 199) = v123;
      goto LABEL_65;
    }
    v107 = *((_DWORD *)PtiCurrent() + 415);
    v66 = *(_DWORD *)(v4 + 128);
    *((_DWORD *)PtiCurrent() + 415) = v66;
    SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v126);
    if ( ShouldCallWndProcHook(a1, 32, *(_DWORD *)(v4 + 104), *(struct tagWND **)(v4 + 112)) )
    {
      DWORD1(v124) = 0;
      v67 = *(_QWORD **)(v4 + 112);
      if ( v67 )
      {
        *((_QWORD *)&v124 + 1) = *v67;
      }
      else
      {
        *((_QWORD *)&v124 + 1) = 0LL;
      }
      LODWORD(v124) = *(_DWORD *)(v4 + 104);
      v123[1] = *(_QWORD *)(v4 + 88);
      v123[0] = *(_QWORD *)(v4 + 96);
      *(_QWORD *)&v125 = v4;
      xxxCallHook(0LL, 1LL, (__int64)v123, 4);
    }
    SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v126);
    FreeDelayedHooks();
    if ( (*(_DWORD *)(v4 + 84) & 7) != 0 )
    {
      goto LABEL_41;
    }
    v69 = *(struct tagHOOK ***)(v4 + 112);
    if ( !v69 )
    {
      goto LABEL_41;
    }
    v70 = 0LL;
    v114 = 0LL;
    v109 = *v69;
    v120 = (unsigned __int16)v109;
    v72 = *(_QWORD *)(W32GetUserSessionState(v68, v30) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v109 >= *(_QWORD *)(v72 + 8)
      || (v73 = W32GetUserSessionState(v72, v71),
          v76 = *(_DWORD *)(W32GetUserSessionState(v75, v74) + 21064) * (unsigned __int16)v109,
          v70 = v76 + *(_QWORD *)(v73 + 21056),
          v78 = W32GetUserSessionState(v76, v77),
          v79 = *(_QWORD *)(v4 + 112),
          *(_QWORD *)(*(_QWORD *)(v78 + 21000) + 40LL * (unsigned __int16)v109) != v79)
      || *(_BYTE *)(v70 + 24) != 1 )
    {
      KeBugCheckEx(0x197u, 1uLL, *(_QWORD *)(v4 + 112), v70, 1uLL);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v79 + 40) + 18LL) & 4) == 0 )
    {
      Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v79);
      v87 = **((_DWORD **)PtiCurrent() + 60);
      v88 = PtiCurrent();
      **((_DWORD **)v88 + 60) |= 0x10u;
      xxxSendMessageToClient(
        *(struct tagWND **)(v4 + 112),
        *(unsigned int *)(v4 + 104),
        *(_QWORD *)(v4 + 88),
        *(_QWORD *)(v4 + 96),
        (struct tagSMS *)v4,
        1,
        &v108);
      v89 = (**((_DWORD **)PtiCurrent() + 60) ^ v87) & 0x10;
      v90 = PtiCurrent();
      **((_DWORD **)v90 + 60) ^= v89;
LABEL_145:
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v81);
      SharedUserCritOnly::DomainShared<DLT_HOOK>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)v126);
      if ( (*(_DWORD *)(v4 + 84) & 4) == 0
        && ShouldCallWndProcHook(a1, 0x2000, *(_DWORD *)(v4 + 104), *(struct tagWND **)(v4 + 112)) )
      {
        HIDWORD(v124) = 0;
        v91 = *(_QWORD **)(v4 + 112);
        if ( v91 )
        {
          *(_QWORD *)&v125 = *v91;
        }
        else
        {
          *(_QWORD *)&v125 = 0LL;
        }
        DWORD2(v124) = *(_DWORD *)(v4 + 104);
        *(_QWORD *)&v124 = *(_QWORD *)(v4 + 88);
        v123[1] = *(_QWORD *)(v4 + 96);
        v123[0] = v108;
        *((_QWORD *)&v125 + 1) = v4;
        xxxCallHook(0LL, 1LL, (__int64)v123, 12);
      }
      SharedUserCritOnly::DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::~ObjectLock<>((__int64)v126);
      FreeDelayedHooks();
      *((_DWORD *)PtiCurrent() + 415) = v107;
      goto LABEL_118;
    }
    v118 = 0LL;
    v119 = 0LL;
    v80 = 0;
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v79);
    v82 = *(unsigned int *)(v4 + 104);
    if ( (unsigned int)v82 >= 0x400 )
    {
      v83 = 0;
    }
    else
    {
      if ( !_bittest16(&MessageTable[v82], 9u) && ((_DWORD)v82 != 537 || (*(_DWORD *)(v4 + 88) & 0x8000LL) == 0) )
      {
LABEL_139:
        v84 = *(_QWORD *)(v4 + 112);
        v85 = *(_QWORD *)(*(_QWORD *)(v84 + 40) + 120LL);
        if ( v85 < 4 )
        {
          v86 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))(&gServerHandlers)[v85])(
                  v84,
                  *(unsigned int *)(v4 + 104),
                  *(_QWORD *)(v4 + 88),
                  *(_QWORD *)(v4 + 96));
        }
        else
        {
          v86 = 0LL;
        }
        v108 = v86;
        if ( v80 )
        {
          PopAndFreeW32ThreadLock((__int64)&v118, v81);
        }
        goto LABEL_145;
      }
      v83 = 1;
    }
    if ( v83 )
    {
      *(_DWORD *)(v4 + 84) |= 0x20u;
      if ( v110 )
      {
        v80 = 1;
        LockKernelStack(*v110, (struct _TL *)&v118);
      }
    }
    goto LABEL_139;
  }
  if ( !v8 )
  {
    Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v115, *(_QWORD *)(v4 + 112));
  }
  if ( (*v7 & 0x400) != 0 )
  {
    v13 = PtiCurrent();
    v14 = (_DWORD *)*((_QWORD *)v13 + 60);
    v15 = *v14 & 8;
    *v14 |= 4u;
    v16 = (_DWORD *)*((_QWORD *)v13 + 60);
    *v16 |= 8u;
    v17 = *(_DWORD *)(v4 + 104);
    if ( v17 == 576 || v17 == 281 )
    {
      v19 = (unsigned __int8)MessageTable[(unsigned __int16)v17];
      v20 = gapfnScSendMessage[v19];
      v21 = W32GetUserSessionState(v19, v14);
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD))v20)(
        *(_QWORD *)(v4 + 112),
        *(unsigned int *)(v4 + 104),
        *(_QWORD *)(v4 + 56),
        *(_QWORD *)(v4 + 72),
        *(_QWORD *)(v4 + 48),
        *(_QWORD *)(*(_QWORD *)(v21 + 21040) + 752LL),
        1,
        0LL);
    }
    else
    {
      v18 = W32GetUserSessionState(v16, v14);
      SfnDWORD(
        *(__int64 **)(v4 + 112),
        *(unsigned int *)(v4 + 104),
        *(_QWORD *)(v4 + 56),
        *(_QWORD *)(v4 + 72),
        *(_QWORD *)(v4 + 48),
        *(_QWORD *)(*(_QWORD *)(v18 + 21040) + 752LL));
    }
    **((_DWORD **)v13 + 60) &= ~4u;
    v22 = (unsigned int *)*((_QWORD *)v13 + 60);
    v23 = *v22 | 8;
    if ( !v15 )
    {
      v23 = *v22 & 0xFFFFFFF7;
    }
    *v22 = v23;
  }
  else
  {
    v24 = *(__int64 **)(v4 + 112);
    v25 = 0LL;
    if ( v24 )
    {
      v25 = *v24;
    }
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v4 + 48))(
      v25,
      *(unsigned int *)(v4 + 104),
      *(_QWORD *)(v4 + 56),
      *(_QWORD *)(v4 + 72));
  }
  if ( !v8 )
  {
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v115, (__int64)v22);
  }
LABEL_166:
  EtwTraceEndRetrieveSendMessage(v4);
  v99 = *(_DWORD *)(v4 + 84) & 0xFFFFBFFF;
  *(_DWORD *)(v4 + 84) = v99;
  if ( (v99 & 8) != 0 )
  {
    UnlinkSendListSms(v4, v2);
  }
  else if ( (v99 & 1) == 0 )
  {
    *(_QWORD *)(v4 + 72) = v108;
    *(_DWORD *)(v4 + 84) = v99 | 1;
    if ( v110 )
    {
      SetWakeBit((__int64)v110, 512LL);
    }
  }
LABEL_3:
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(v115, v2);
}
