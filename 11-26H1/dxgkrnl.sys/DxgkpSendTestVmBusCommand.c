/*
 * XREFs of ?DxgkpSendTestVmBusCommand@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_VMBUS_COMMAND@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?ReferenceDwmProcess@DXGSESSIONDATA@@QEAAJPEAPEAU_EPROCESS@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SendVmBusMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAXI0PEAI@Z
 *     ?SendVmBusMessageAsync@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAXI@Z
 *     ?VailSendCompositionObjectTestCommand@DXGSESSIONDATA@@QEAAJPEAXI0PEAIH@Z
 *     ?VailSendRemoteObjectTestCommand@DXGSESSIONDATA@@QEAAJPEAXI0PEAIH@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxq_EtwWriteTransfer
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkpSendTestVmBusCommand(struct DXGADAPTER *a1, struct _D3DKMT_DRT_VMBUS_COMMAND *a2, __int64 a3)
{
  _BYTE *Pool2; // r15
  struct DXG_VMBUS_CHANNEL_BASE *v6; // r13
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rsi
  SIZE_T v10; // rdx
  _BYTE *v11; // rbx
  __int64 v12; // rdx
  DXGGLOBAL *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  DXGSESSIONDATA *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v29; // eax
  _KPROCESS *v30; // rbx
  struct DXGPROCESS *v31; // rax
  struct DXGPROCESS *v32; // r13
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v37; // rax
  const wchar_t *v38; // r9
  __int64 v39; // rax
  const wchar_t *v40; // r9
  unsigned int v41; // eax
  unsigned int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  unsigned int v47; // eax
  DXGGLOBAL *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  DXGSESSIONDATA *v51; // rbx
  __int64 v52; // r8
  __int64 v53; // r9
  unsigned int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  unsigned int v59; // eax
  DXGGLOBAL *v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  DXGSESSIONDATA *v63; // rbx
  __int64 v64; // r8
  __int64 v65; // r9
  unsigned int v66; // eax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  unsigned int v71; // eax
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  unsigned int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r9
  unsigned int v82; // eax
  _KPROCESS *v83; // rbx
  struct DXGPROCESS *v84; // rax
  struct DXGPROCESS *v85; // r13
  DXGGLOBAL *v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rcx
  DXGSESSIONDATA *v89; // rbx
  __int64 v90; // r8
  __int64 v91; // r9
  unsigned int v92; // eax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // r9
  unsigned int v97; // eax
  const EVENT_DESCRIPTOR *v98; // rdx
  __int64 v99; // rax
  int v100; // eax
  __int64 v101; // rcx
  __int64 v102; // r8
  const EVENT_DESCRIPTOR *v103; // rdx
  int v104; // ecx
  int v105; // ecx
  int v106; // ecx
  DXGGLOBAL *Global; // rax
  __int64 v108; // rdx
  __int64 v109; // rcx
  DXGSESSIONDATA *SessionData; // rbx
  __int64 v111; // r8
  __int64 v112; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // r8
  __int64 v117; // r9
  unsigned int v118; // eax
  int v119; // eax
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // r9
  unsigned int v124; // eax
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r8
  __int64 v128; // r9
  unsigned int v129; // eax
  _KPROCESS *v130; // rbx
  struct DXGPROCESS *ProcessDxgProcess; // rax
  struct DXGPROCESS *v132; // r13
  DXGGLOBAL *v133; // rax
  __int64 v134; // rdx
  __int64 v135; // rcx
  DXGSESSIONDATA *v136; // rbx
  __int64 v137; // r8
  __int64 v138; // r9
  unsigned int v139; // eax
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // r8
  __int64 v143; // r9
  unsigned int v144; // eax
  int v145; // eax
  DXGGLOBAL *v146; // rax
  __int64 v147; // rdx
  __int64 v148; // rcx
  DXGSESSIONDATA *v149; // rbx
  __int64 v150; // r8
  __int64 v151; // r9
  unsigned int v152; // eax
  __int64 v153; // rdx
  __int64 v154; // rcx
  __int64 v155; // r8
  __int64 v156; // r9
  unsigned int v157; // eax
  int v158; // eax
  __int64 v159; // rdx
  __int64 v160; // rcx
  __int64 v161; // r8
  __int64 v162; // r9
  unsigned int v163; // eax
  __int64 v164; // rdx
  __int64 v165; // rcx
  __int64 v166; // r8
  __int64 v167; // r9
  unsigned int v168; // eax
  _KPROCESS *v169; // rbx
  struct DXGPROCESS *v170; // rax
  struct DXGPROCESS *v171; // r13
  DXGGLOBAL *v172; // rax
  __int64 v173; // rdx
  __int64 v174; // rcx
  DXGSESSIONDATA *v175; // rbx
  __int64 v176; // r8
  __int64 v177; // r9
  unsigned int v178; // eax
  __int64 v179; // rdx
  __int64 v180; // rcx
  __int64 v181; // r8
  __int64 v182; // r9
  unsigned int v183; // eax
  PRKPROCESS v184; // rbx
  void *v185; // rcx
  NTSTATUS v186; // eax
  const EVENT_DESCRIPTOR *v187; // rdx
  __int64 v188; // rcx
  __int64 v189; // r8
  const EVENT_DESCRIPTOR *v190; // rdx
  volatile void *v191; // rcx
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-310h]
  char v193; // [rsp+50h] [rbp-2E8h]
  PRKPROCESS PROCESS; // [rsp+58h] [rbp-2E0h] BYREF
  unsigned int v195; // [rsp+60h] [rbp-2D8h] BYREF
  PVOID P; // [rsp+68h] [rbp-2D0h]
  _BYTE v197[16]; // [rsp+70h] [rbp-2C8h] BYREF
  _BYTE *v198; // [rsp+80h] [rbp-2B8h]
  _BYTE v199[24]; // [rsp+88h] [rbp-2B0h] BYREF
  PVOID v200[2]; // [rsp+A0h] [rbp-298h] BYREF
  unsigned int v201; // [rsp+B0h] [rbp-288h]
  char v202; // [rsp+B4h] [rbp-284h] BYREF
  _KAPC_STATE ApcState; // [rsp+1C0h] [rbp-178h] BYREF
  char v204; // [rsp+1F0h] [rbp-148h]
  _BYTE Destination[128]; // [rsp+200h] [rbp-138h] BYREF
  _BYTE v206[128]; // [rsp+280h] [rbp-B8h] BYREF

  Pool2 = 0LL;
  v198 = 0LL;
  P = 0LL;
  v195 = 0;
  *(_OWORD *)v200 = 0LL;
  v201 = 0;
  if ( !a2 )
  {
    WdLogSingleEntry0(2LL);
    v37 = 16450LL;
    v38 = L"NULL vmbus command";
LABEL_43:
    WdLogGlobalForLineNumber = v37;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v38, v37, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v9) = -1073741811;
    goto LABEL_34;
  }
  v6 = 0LL;
  LOBYTE(a3) = 0;
  v193 = 0;
  v7 = *((_DWORD *)a2 + 3);
  if ( !v7 )
  {
    v6 = (struct DXG_VMBUS_CHANNEL_BASE *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 212);
    if ( !v6 )
    {
      WdLogSingleEntry0(2LL);
      v37 = 16462LL;
      goto LABEL_51;
    }
LABEL_52:
    LOBYTE(a3) = 1;
    v193 = 1;
    goto LABEL_5;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( !a1 )
    {
      WdLogSingleEntry0(2LL, a2, a3);
      v37 = 16472LL;
      v38 = L"Adapter is expected";
      goto LABEL_43;
    }
    v6 = (struct DXGADAPTER *)((char *)a1 + 4776);
    if ( a1 == (struct DXGADAPTER *)-4776LL )
    {
      WdLogSingleEntry0(2LL, a2, a3);
      v37 = 16480LL;
LABEL_51:
      v38 = L"Invalid VM bus channel";
      goto LABEL_43;
    }
    goto LABEL_52;
  }
  if ( (unsigned int)(v8 - 1) > 1 )
  {
    WdLogSingleEntry0(2LL, a2, a3);
    v37 = 16492LL;
    v38 = L"Invalid channel type";
    goto LABEL_43;
  }
LABEL_5:
  LODWORD(v9) = 0;
  v10 = *((_QWORD *)a2 + 3);
  if ( v10 )
  {
    if ( !*((_QWORD *)a2 + 2) )
    {
      WdLogSingleEntry0(2LL, v10, a3);
      v37 = 16506LL;
      v38 = L"Invalid input buffer";
      goto LABEL_43;
    }
    if ( (_BYTE)a3 )
    {
      DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v200, v6, *((_DWORD *)a2 + 6), 0LL, 0LL, 0LL);
      if ( !v200[0] )
      {
        goto LABEL_36;
      }
      if ( a1 )
      {
        *((_QWORD *)v200[1] + 1) = *(_QWORD *)((char *)a1 + 4884);
      }
      Pool2 = v200[0];
    }
    else
    {
      if ( v10 > 0x80 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v10, 'KgxD');
        v198 = Pool2;
        if ( !Pool2 )
        {
          WdLogSingleEntry0(6LL);
          v39 = 16534LL;
          v40 = L"Failed to allocate pInputBuffer";
          goto LABEL_64;
        }
        goto LABEL_65;
      }
      Pool2 = Destination;
    }
    v198 = Pool2;
LABEL_65:
    RtlCopyFromUser(Pool2, *((volatile void **)a2 + 2), *((_QWORD *)a2 + 3));
  }
  if ( *((_QWORD *)a2 + 5) && *((_QWORD *)a2 + 4) )
  {
    v41 = (*((_DWORD *)a2 + 10) + 7) & 0xFFFFFFF8;
    v195 = v41;
    if ( v41 <= 0x80 )
    {
      v11 = v206;
      P = v206;
      goto LABEL_8;
    }
    v11 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v41, 'KgxD');
    P = v11;
    if ( v11 )
    {
      goto LABEL_8;
    }
    WdLogSingleEntry0(6LL);
    v39 = 16567LL;
    v40 = L"Failed to allocate pOutputBuffer";
LABEL_64:
    WdLogGlobalForLineNumber = v39;
    DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v40, v39, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v9) = -1073741801;
    goto LABEL_34;
  }
  v11 = P;
LABEL_8:
  if ( v11 || *((_QWORD *)a2 + 5) )
  {
    v104 = *((_DWORD *)a2 + 3);
    if ( v104 )
    {
      v105 = v104 - 1;
      if ( v105 )
      {
        v106 = v105 - 1;
        if ( v106 )
        {
          if ( v106 != 1 )
          {
            WdLogSingleEntry0(2LL, v10, a3);
            v37 = 16770LL;
LABEL_42:
            v38 = L"Invalid channel type for transmit.";
            goto LABEL_43;
          }
          PROCESS = 0LL;
          Global = DXGGLOBAL::GetGlobal();
          SessionData = DXGGLOBAL::GetSessionData(Global);
          if ( !SessionData )
          {
            CurrentProcessSessionId = PsGetCurrentProcessSessionId(v109, v108, v111, v112);
            LODWORD(v9) = -1073741790;
            WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741790LL);
            WdLogGlobalForLineNumber = 16755;
            v118 = PsGetCurrentProcessSessionId(v115, v114, v116, v117);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
              v118,
              -1073741790LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (int)v9 < 0 )
          {
            goto LABEL_145;
          }
          v119 = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, &PROCESS);
          v9 = v119;
          if ( v119 < 0 )
          {
            v124 = PsGetCurrentProcessSessionId(v121, v120, v122, v123);
            WdLogSingleEntry2(2LL, v124, v9);
            WdLogGlobalForLineNumber = 16755;
            v129 = PsGetCurrentProcessSessionId(v126, v125, v127, v128);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
              v129,
              v9,
              0LL,
              0LL,
              0LL);
          }
          if ( (int)v9 < 0 )
          {
            goto LABEL_145;
          }
          DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v197);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v197);
          v130 = PROCESS;
          ProcessDxgProcess = (struct DXGPROCESS *)PsGetProcessDxgProcess((__int64)PROCESS);
          v132 = ProcessDxgProcess;
          if ( !ProcessDxgProcess || (*((_DWORD *)ProcessDxgProcess + 102) & 0x800) != 0 )
          {
            goto LABEL_144;
          }
          DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v199, ProcessDxgProcess);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v199);
          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v197);
          v204 = 0;
          CPROCESSATTACHHELPER::Attach(&ApcState, v130);
          KeEnterCriticalRegion();
          if ( !*((_DWORD *)v132 + 122) || (*((_DWORD *)v132 + 102) & 4) == 0 )
          {
            goto LABEL_143;
          }
          v133 = DXGGLOBAL::GetGlobal();
          v136 = DXGGLOBAL::GetSessionData(v133);
          if ( !v136 )
          {
            LODWORD(v9) = -1073741811;
            v139 = PsGetCurrentProcessSessionId(v135, v134, v137, v138);
            WdLogSingleEntry2(2LL, v139, -1073741811LL);
            WdLogGlobalForLineNumber = 16755;
            v144 = PsGetCurrentProcessSessionId(v141, v140, v142, v143);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
              v144,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (int)v9 < 0 )
          {
            goto LABEL_143;
          }
          v145 = DXGSESSIONDATA::VailSendRemoteObjectTestCommand(v136, Pool2, *((unsigned int *)a2 + 6), P, &v195, 1);
        }
        else
        {
          PROCESS = 0LL;
          v146 = DXGGLOBAL::GetGlobal();
          v149 = DXGGLOBAL::GetSessionData(v146);
          if ( !v149 )
          {
            v152 = PsGetCurrentProcessSessionId(v148, v147, v150, v151);
            LODWORD(v9) = -1073741790;
            WdLogSingleEntry2(2LL, v152, -1073741790LL);
            WdLogGlobalForLineNumber = 16739;
            v157 = PsGetCurrentProcessSessionId(v154, v153, v155, v156);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
              v157,
              -1073741790LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (int)v9 < 0 )
          {
            goto LABEL_145;
          }
          v158 = DXGSESSIONDATA::ReferenceDwmProcess(v149, &PROCESS);
          v9 = v158;
          if ( v158 < 0 )
          {
            v163 = PsGetCurrentProcessSessionId(v160, v159, v161, v162);
            WdLogSingleEntry2(2LL, v163, v9);
            WdLogGlobalForLineNumber = 16739;
            v168 = PsGetCurrentProcessSessionId(v165, v164, v166, v167);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
              v168,
              v9,
              0LL,
              0LL,
              0LL);
          }
          if ( (int)v9 < 0 )
          {
            goto LABEL_145;
          }
          DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v197);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v197);
          v169 = PROCESS;
          v170 = (struct DXGPROCESS *)PsGetProcessDxgProcess((__int64)PROCESS);
          v171 = v170;
          if ( !v170 || (*((_DWORD *)v170 + 102) & 0x800) != 0 )
          {
LABEL_144:
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v197);
LABEL_145:
            if ( PROCESS )
            {
              ObfDereferenceObject(PROCESS);
            }
            goto LABEL_171;
          }
          DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v199, v170);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v199);
          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v197);
          v204 = 0;
          CPROCESSATTACHHELPER::Attach(&ApcState, v169);
          KeEnterCriticalRegion();
          if ( !*((_DWORD *)v171 + 122) || (*((_DWORD *)v171 + 102) & 4) == 0 )
          {
            goto LABEL_143;
          }
          v172 = DXGGLOBAL::GetGlobal();
          v175 = DXGGLOBAL::GetSessionData(v172);
          if ( !v175 )
          {
            LODWORD(v9) = -1073741811;
            v178 = PsGetCurrentProcessSessionId(v174, v173, v176, v177);
            WdLogSingleEntry2(2LL, v178, -1073741811LL);
            WdLogGlobalForLineNumber = 16739;
            v183 = PsGetCurrentProcessSessionId(v180, v179, v181, v182);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
              v183,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (int)v9 < 0 )
          {
LABEL_143:
            KeLeaveCriticalRegion();
            CPROCESSATTACHHELPER::Detach(&ApcState);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v199);
            goto LABEL_144;
          }
          v145 = DXGSESSIONDATA::VailSendCompositionObjectTestCommand(
                   v175,
                   Pool2,
                   *((unsigned int *)a2 + 6),
                   P,
                   &v195,
                   1);
        }
        LODWORD(v9) = v145;
        goto LABEL_143;
      }
    }
    if ( !v193 )
    {
      WdLogSingleEntry0(1LL);
      v99 = 16669LL;
      goto LABEL_101;
    }
    v184 = 0LL;
    if ( *((_QWORD *)a2 + 3) == 56LL && *((_DWORD *)Pool2 + 4) == 1016 )
    {
      v185 = (void *)*((_QWORD *)Pool2 + 5);
      if ( v185 )
      {
        PROCESS = 0LL;
        v186 = ObReferenceObjectByHandle(v185, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, (PVOID *)&PROCESS, 0LL);
        if ( v186 < 0 )
        {
          LODWORD(v9) = v186;
          goto LABEL_171;
        }
        v184 = PROCESS;
        *((_QWORD *)Pool2 + 5) = PROCESS;
      }
    }
    if ( bTracingEnabled )
    {
      if ( *((_DWORD *)a2 + 3) )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
        {
          v187 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandBegin;
          goto LABEL_160;
        }
      }
      else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
      {
        v187 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandGlobalBegin;
LABEL_160:
        LODWORD(HandleInformation) = 0;
        McTemplateK0pxq_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, v187, a3, 0LL, 0LL, HandleInformation);
      }
    }
    LODWORD(v9) = DXG_VMBUS_CHANNEL_BASE::SendVmBusMessage((struct _KTHREAD **)v6, v200[1], v201, P, &v195);
    if ( (int)v9 < 0 && v184 )
    {
      ObfDereferenceObject(v184);
    }
    if ( !bTracingEnabled )
    {
      goto LABEL_171;
    }
    if ( *((_DWORD *)a2 + 3) )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
      {
        v190 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandEnd;
        goto LABEL_170;
      }
    }
    else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
    {
      v190 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandGlobalEnd;
LABEL_170:
      LODWORD(HandleInformation) = 0;
      McTemplateK0pxqt_EtwWriteTransfer(v188, v190, v189, 0LL, 0LL, HandleInformation, v9);
    }
LABEL_171:
    v11 = P;
    if ( !P && v195 )
    {
      WdLogSingleEntry1((unsigned int)((_DWORD)P + 3), v195);
      WdLogGlobalForLineNumber = 16778;
    }
    goto LABEL_31;
  }
  v12 = *((unsigned int *)a2 + 3);
  if ( (unsigned int)v12 >= 2 )
  {
    if ( (_DWORD)v12 == 2 )
    {
      PROCESS = 0LL;
      v60 = DXGGLOBAL::GetGlobal();
      v63 = DXGGLOBAL::GetSessionData(v60);
      if ( !v63 )
      {
        v66 = PsGetCurrentProcessSessionId(v62, v61, v64, v65);
        LODWORD(v9) = -1073741790;
        WdLogSingleEntry2(2LL, v66, -1073741790LL);
        WdLogGlobalForLineNumber = 16617;
        v71 = PsGetCurrentProcessSessionId(v68, v67, v69, v70);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v71,
          -1073741790LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (int)v9 < 0 )
      {
        goto LABEL_28;
      }
      v72 = DXGSESSIONDATA::ReferenceDwmProcess(v63, &PROCESS);
      v9 = v72;
      if ( v72 < 0 )
      {
        v77 = PsGetCurrentProcessSessionId(v74, v73, v75, v76);
        WdLogSingleEntry2(2LL, v77, v9);
        WdLogGlobalForLineNumber = 16617;
        v82 = PsGetCurrentProcessSessionId(v79, v78, v80, v81);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
          v82,
          v9,
          0LL,
          0LL,
          0LL);
      }
      if ( (int)v9 < 0 )
      {
        goto LABEL_28;
      }
      DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v197);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v197);
      v83 = PROCESS;
      v84 = (struct DXGPROCESS *)PsGetProcessDxgProcess((__int64)PROCESS);
      v85 = v84;
      if ( !v84 || (*((_DWORD *)v84 + 102) & 0x800) != 0 )
      {
        goto LABEL_27;
      }
      DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v199, v84);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v199);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v197);
      v204 = 0;
      CPROCESSATTACHHELPER::Attach(&ApcState, v83);
      KeEnterCriticalRegion();
      if ( *((_DWORD *)v85 + 122) && (*((_DWORD *)v85 + 102) & 4) != 0 )
      {
        v86 = DXGGLOBAL::GetGlobal();
        v89 = DXGGLOBAL::GetSessionData(v86);
        if ( !v89 )
        {
          LODWORD(v9) = -1073741811;
          v92 = PsGetCurrentProcessSessionId(v88, v87, v90, v91);
          WdLogSingleEntry2(2LL, v92, -1073741811LL);
          WdLogGlobalForLineNumber = 16617;
          v97 = PsGetCurrentProcessSessionId(v94, v93, v95, v96);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v97,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (int)v9 >= 0 )
        {
          LODWORD(v9) = DXGSESSIONDATA::VailSendCompositionObjectTestCommand(
                          v89,
                          Pool2,
                          *((unsigned int *)a2 + 6),
                          0LL,
                          0LL,
                          0);
        }
      }
      KeLeaveCriticalRegion();
      CPROCESSATTACHHELPER::Detach(&ApcState);
      goto LABEL_26;
    }
    if ( (_DWORD)v12 == 3 )
    {
      PROCESS = 0LL;
      v13 = DXGGLOBAL::GetGlobal();
      v16 = DXGGLOBAL::GetSessionData(v13);
      if ( !v16 )
      {
        v42 = PsGetCurrentProcessSessionId(v15, v14, v17, v18);
        LODWORD(v9) = -1073741790;
        WdLogSingleEntry2(2LL, v42, -1073741790LL);
        WdLogGlobalForLineNumber = 16633;
        v47 = PsGetCurrentProcessSessionId(v44, v43, v45, v46);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
          v47,
          -1073741790LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (int)v9 < 0 )
      {
        goto LABEL_28;
      }
      v19 = DXGSESSIONDATA::ReferenceDwmProcess(v16, &PROCESS);
      v9 = v19;
      if ( v19 < 0 )
      {
        v24 = PsGetCurrentProcessSessionId(v21, v20, v22, v23);
        WdLogSingleEntry2(2LL, v24, v9);
        WdLogGlobalForLineNumber = 16633;
        v29 = PsGetCurrentProcessSessionId(v26, v25, v27, v28);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed ReferenceDwmProcess for session 0x%I64x, returning 0x%I64x.",
          v29,
          v9,
          0LL,
          0LL,
          0LL);
      }
      if ( (int)v9 < 0 )
      {
        goto LABEL_28;
      }
      DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v197);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v197);
      v30 = PROCESS;
      v31 = (struct DXGPROCESS *)PsGetProcessDxgProcess((__int64)PROCESS);
      v32 = v31;
      if ( !v31 || (*((_DWORD *)v31 + 102) & 0x800) != 0 )
      {
LABEL_27:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v197);
LABEL_28:
        if ( PROCESS )
        {
          ObfDereferenceObject(PROCESS);
        }
        v11 = P;
        goto LABEL_31;
      }
      DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v199, v31);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v199);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v197);
      v204 = 0;
      if ( (_KPROCESS *)PsGetCurrentProcess(v34, v33) != v30 )
      {
        KeStackAttachProcess(v30, &ApcState);
        v204 = 1;
      }
      KeEnterCriticalRegion();
      if ( *((_DWORD *)v32 + 122) && (*((_DWORD *)v32 + 102) & 4) != 0 )
      {
        v48 = DXGGLOBAL::GetGlobal();
        v51 = DXGGLOBAL::GetSessionData(v48);
        if ( !v51 )
        {
          LODWORD(v9) = -1073741811;
          v54 = PsGetCurrentProcessSessionId(v50, v49, v52, v53);
          WdLogSingleEntry2(2LL, v54, -1073741811LL);
          WdLogGlobalForLineNumber = 16633;
          v59 = PsGetCurrentProcessSessionId(v56, v55, v57, v58);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
            v59,
            -1073741811LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (int)v9 >= 0 )
        {
          LODWORD(v9) = DXGSESSIONDATA::VailSendRemoteObjectTestCommand(
                          v51,
                          Pool2,
                          *((unsigned int *)a2 + 6),
                          0LL,
                          0LL,
                          0);
        }
      }
      KeLeaveCriticalRegion();
      if ( v204 )
      {
        KeUnstackDetachProcess(&ApcState);
        v204 = 0;
      }
LABEL_26:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v199);
      goto LABEL_27;
    }
    WdLogSingleEntry0(2LL, v12, a3);
    v37 = 16648LL;
    goto LABEL_42;
  }
  if ( !bTracingEnabled )
  {
    goto LABEL_98;
  }
  if ( (_DWORD)v12 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
    {
      v98 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandHostToVmAsync;
      goto LABEL_97;
    }
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
  {
    v98 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandGlobalAsync;
LABEL_97:
    LODWORD(HandleInformation) = 0;
    McTemplateK0pxq_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, v98, a3, 0LL, 0LL, HandleInformation);
  }
LABEL_98:
  if ( !v193 )
  {
    WdLogSingleEntry0(1LL, v12, a3);
    v99 = 16598LL;
LABEL_101:
    WdLogGlobalForLineNumber = v99;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", v99, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_36;
  }
  v100 = DXG_VMBUS_CHANNEL_BASE::SendVmBusMessageAsync((struct _KTHREAD **)v6, v200[1], v201);
  LODWORD(v9) = v100;
  if ( !bTracingEnabled )
  {
    goto LABEL_31;
  }
  if ( *((_DWORD *)a2 + 3) )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
    {
      goto LABEL_31;
    }
    v103 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandEnd;
  }
  else
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
    {
      goto LABEL_31;
    }
    v103 = (const EVENT_DESCRIPTOR *)&EventVmBusSendCommandGlobalEnd;
  }
  LODWORD(HandleInformation) = 0;
  McTemplateK0pxqt_EtwWriteTransfer(v101, v103, v102, 0LL, 0LL, HandleInformation, v100);
LABEL_31:
  if ( (int)v9 < 0 )
  {
LABEL_34:
    WdLogSingleEntry1(4LL, (int)v9);
    WdLogGlobalForLineNumber = 16814;
    goto LABEL_36;
  }
  v35 = *((_QWORD *)a2 + 5);
  if ( v195 < v35 )
  {
    WdLogSingleEntry2(4LL, *((_QWORD *)a2 + 5), v195);
    WdLogGlobalForLineNumber = 16789;
    LODWORD(v9) = -1073741823;
    goto LABEL_34;
  }
  if ( v11 )
  {
    v191 = (volatile void *)*((_QWORD *)a2 + 4);
    if ( v191 )
    {
      if ( v35 )
      {
        RtlCopyToUser(v191, v11, *((_QWORD *)a2 + 5));
      }
    }
  }
LABEL_36:
  if ( Pool2 && Pool2 != Destination && Pool2 != v200[0] )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( P && P != v206 )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v200[1] && v200[1] != &v202 )
  {
    ExFreePoolWithTag(v200[1], 'MvxD');
  }
  return (unsigned int)v9;
}
