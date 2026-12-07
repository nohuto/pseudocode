/*
 * XREFs of DxgkPresent
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0CWin32kLocks@@QEAA@QEBU_DXGKWIN32KENG_INTERFACE@@PEAVDXGADAPTER@@@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGPRESENT@@QEAA@I@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1CWin32kLocks@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?CloseInternalCddPrimaryHandle@DXGDEVICE@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?CopyPresentArgs@DXGPRESENT@@QEAAJPEAVDXGCONTEXT@@PEAU_D3DKMT_PRESENT@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PreIndirectPresentReadAllocationInfo@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@IAEAUINDIRECT_RESOURCE_INFO@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?RecordPresentDiagHistory@DISPLAY_SOURCE@@QEAAXUPRESENTHISTORYDIAGNOSTICINFO@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpqqqqpp_EtwWriteTransfer
 *     McTemplateK0qqxxqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkPresent(char *Source)
{
  char CurrentThreadPreviousMode; // si
  _LOOKASIDE_LIST_EX *Global; // rax
  unsigned int *v4; // rax
  unsigned int *v5; // r15
  __int64 v6; // r8
  unsigned int *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DXGPROCESS *v14; // rdi
  struct DXGPROCESS *v15; // r13
  _DWORD *v16; // rbx
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  struct DXGCONTEXT *v19; // r12
  __int64 v20; // rsi
  _KEVENT *v21; // rbx
  _KEVENT *v22; // rcx
  unsigned int v23; // ebx
  __int64 v24; // rbx
  _QWORD *Pool2; // rcx
  _QWORD *v26; // r13
  unsigned int i; // ebx
  __int64 v28; // r9
  __int64 v29; // rdi
  _DWORD *v30; // rsi
  int v31; // ebx
  struct DXGPROCESS *v32; // r13
  struct DXGADAPTER *v33; // r8
  DXGADAPTER *v34; // rbx
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // r13
  unsigned int *v40; // rsi
  __int64 v41; // rcx
  int v42; // edx
  unsigned int v43; // eax
  __int64 v44; // rax
  int v45; // edx
  unsigned int v46; // r8d
  bool v47; // al
  int v48; // ecx
  int v49; // ebx
  __int64 v50; // rcx
  unsigned __int64 *v51; // rcx
  struct DXGCONTEXT *v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  _LOOKASIDE_LIST_EX *v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  struct DXGPROCESS *v61; // rdi
  struct DXGPROCESS *v62; // rax
  __int64 v63; // rax
  _LIST_ENTRY *v64; // rdi
  KSPIN_LOCK *v65; // rsi
  PLIST_ENTRY j; // rbx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  int *v71; // r9
  _LOOKASIDE_LIST_EX *v72; // rax
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  _LOOKASIDE_LIST_EX *v80; // rax
  DXGPRESENT *v81; // rax
  __int64 v82; // rcx
  __int64 v83; // r8
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  _LOOKASIDE_LIST_EX *v87; // rax
  unsigned __int64 *v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  int *v92; // r9
  _LOOKASIDE_LIST_EX *v93; // rax
  PVOID v94; // rcx
  __int64 v95; // rdx
  int *v96; // r9
  __int64 v97; // rcx
  __int64 v98; // rbx
  struct DXGCONTEXT *v99; // rdx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *v102; // rax
  struct DXGTHREAD *v103; // rax
  struct _ETHREAD *v104; // rbx
  KSPIN_LOCK *v105; // rax
  __int64 v106; // rcx
  __int64 v107; // r8
  struct DXGPROCESS *v108; // rdx
  unsigned int v109; // edx
  bool v110; // al
  __int64 v111; // rdx
  __int64 v112; // rdx
  __int64 v113; // r8
  __int64 v114; // rdx
  __int64 v115; // rcx
  DXGPRESENT *v116; // rax
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // r8
  _LOOKASIDE_LIST_EX *v120; // rax
  __int64 v121; // rax
  unsigned int v122; // ebx
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rdx
  int v126; // edi
  __int64 v127; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v129; // r8
  int v130; // [rsp+60h] [rbp-258h] BYREF
  __int64 v131; // [rsp+68h] [rbp-250h]
  int *v132; // [rsp+70h] [rbp-248h]
  int *v133; // [rsp+78h] [rbp-240h]
  char v134; // [rsp+80h] [rbp-238h]
  int AllocationInfo; // [rsp+88h] [rbp-230h] BYREF
  struct DXGPROCESS *v136; // [rsp+90h] [rbp-228h]
  PVOID P; // [rsp+98h] [rbp-220h]
  _BYTE v138[32]; // [rsp+A0h] [rbp-218h] BYREF
  unsigned int v139; // [rsp+C0h] [rbp-1F8h]
  int v140; // [rsp+C8h] [rbp-1F0h]
  DXGCONTEXT *v141; // [rsp+D0h] [rbp-1E8h] BYREF
  char v142; // [rsp+D8h] [rbp-1E0h]
  struct DXGCONTEXT *v143; // [rsp+E0h] [rbp-1D8h] BYREF
  __int64 v144; // [rsp+E8h] [rbp-1D0h] BYREF
  int v145; // [rsp+F0h] [rbp-1C8h]
  unsigned __int64 v146; // [rsp+F8h] [rbp-1C0h] BYREF
  DXGADAPTER *v147; // [rsp+100h] [rbp-1B8h]
  char v148; // [rsp+108h] [rbp-1B0h]
  struct DXGPROCESS *v149; // [rsp+110h] [rbp-1A8h]
  int v150; // [rsp+118h] [rbp-1A0h]
  __int128 v151; // [rsp+120h] [rbp-198h] BYREF
  _QWORD v152[3]; // [rsp+130h] [rbp-188h] BYREF
  _QWORD v153[6]; // [rsp+148h] [rbp-170h] BYREF
  char v154; // [rsp+178h] [rbp-140h]
  __int64 v155; // [rsp+180h] [rbp-138h]
  char *v156; // [rsp+188h] [rbp-130h]
  _BYTE v157[80]; // [rsp+190h] [rbp-128h] BYREF
  PERESOURCE *v158; // [rsp+1E0h] [rbp-D8h] BYREF
  _BYTE v159[16]; // [rsp+1E8h] [rbp-D0h] BYREF
  DXGADAPTER *v160; // [rsp+1F8h] [rbp-C0h]
  char v161; // [rsp+200h] [rbp-B8h]
  __int64 v162; // [rsp+208h] [rbp-B0h]
  _BYTE v163[16]; // [rsp+228h] [rbp-90h] BYREF
  DXGADAPTER *v164; // [rsp+238h] [rbp-80h]
  char v165; // [rsp+240h] [rbp-78h]
  char *v166; // [rsp+248h] [rbp-70h]
  __int64 v167; // [rsp+268h] [rbp-50h]
  char v168; // [rsp+270h] [rbp-48h]

  v156 = Source;
  AllocationInfo = -1073741811;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  Global = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
  v4 = (unsigned int *)ExAllocateFromLookasideListEx(Global + 12);
  v5 = v4;
  if ( !v4 )
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 1276;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for present parameters. Returing 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  memset(v4, 0, 0x5F8uLL);
  v152[2] = v5;
  v7 = 0LL;
  if ( bTracingEnabled )
  {
    v7 = v5;
  }
  v131 = 0LL;
  v130 = 2020;
  v133 = &AllocationInfo;
  v134 = 0;
  v132 = (int *)v7;
  if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)&AllocationInfo, &EventProfilerEnter, v6, 2020);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v130, 2020);
  CurrentProcess = PsGetCurrentProcess(v9, v8);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v14 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_9;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v15 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    v136 = v15;
    if ( !v15 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v102 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v15 = DXGGLOBAL::SearchDxgThreadList(v102, CurrentThread);
    v136 = v15;
    if ( !v15 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
LABEL_9:
      v15 = v14;
      v136 = v14;
    }
  }
  v149 = v15;
  if ( !v15 )
  {
    v73 = PsGetCurrentProcess(v13, v12);
    WdLogSingleEntry2(2LL, -1073741811LL, v73);
    WdLogGlobalForLineNumber = 1305;
    v76 = PsGetCurrentProcess(v75, v74);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v76,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
    if ( v134 )
    {
      if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v77,
          v79,
          *v132,
          v132[14],
          *((_QWORD *)v132 + 10),
          *((_QWORD *)v132 + 11),
          v132[274],
          *v133);
      }
    }
    else if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v77,
        v79,
        *v132,
        *((_QWORD *)v132 + 1),
        v132[4],
        v132[21],
        v132[22],
        *v133,
        v132[5],
        v132[6]);
    }
    if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      goto LABEL_166;
    }
    goto LABEL_117;
  }
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(v5, Source, 0x5D8uLL);
  }
  else
  {
    memmove(v5, Source, 0x5D8uLL);
  }
  v16 = v5 + 22;
  *(_QWORD *)&v151 = v5 + 22;
  if ( (*(unsigned int (**)(void))(*((_QWORD *)v15 + 11) + 416LL))() )
  {
    *(_QWORD *)&v151 = v5 + 22;
  }
  else if ( (*v16 & 0x8000) == 0 )
  {
    AllocationInfo = -1071775738;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
    if ( v134 )
    {
      if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v84,
          v86,
          *v132,
          v132[14],
          *((_QWORD *)v132 + 10),
          *((_QWORD *)v132 + 11),
          v132[274],
          *v133);
      }
    }
    else if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v84,
        v86,
        *v132,
        *((_QWORD *)v132 + 1),
        v132[4],
        v132[21],
        v132[22],
        *v133,
        v132[5],
        v132[6]);
    }
    if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v85, &EventProfilerExit, v86, v130);
    }
    v87 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx(v87 + 12, v5);
    return 3223191558LL;
  }
  if ( (*v16 & 0x10000000) != 0 )
  {
    v143 = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v152, *v5, v15, &v143, 0, 1);
    v98 = v5[362];
    v99 = v143;
    if ( !v143 )
    {
      v121 = PsGetCurrentProcess(v97, 0LL);
      WdLogSingleEntry3(3LL, -1073741811LL, v121, v98);
      WdLogGlobalForLineNumber = 1351;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v152);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
      v96 = v132;
      if ( v134 )
      {
        goto LABEL_261;
      }
      if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        goto LABEL_276;
      }
      goto LABEL_164;
    }
    *v5 = v98;
    AllocationInfo = PreIndirectPresentReadAllocationInfo(
                       v15,
                       *((_EX_RUNDOWN_REF **)v99 + 2),
                       v5[5],
                       (struct INDIRECT_RESOURCE_INFO *)(v5 + 379));
    if ( AllocationInfo < 0 )
    {
      WdLogSingleEntry1(3LL, v5[5]);
      WdLogGlobalForLineNumber = 1362;
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v152);
  }
  v143 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v141, *v5, v15, &v143, 0, 1);
  v19 = v143;
  if ( !v143 )
  {
    v122 = *v5;
    v123 = PsGetCurrentProcess(v18, v17);
    WdLogSingleEntry3(3LL, -1073741811LL, v123, v122);
    WdLogGlobalForLineNumber = 1374;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v141);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
    v96 = v132;
    if ( !v134 )
    {
      goto LABEL_162;
    }
    goto LABEL_261;
  }
  if ( *((_BYTE *)v143 + 438) && v5[23] )
  {
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v141);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
    if ( v134 )
    {
      if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v117,
          v119,
          *v132,
          v132[14],
          *((_QWORD *)v132 + 10),
          *((_QWORD *)v132 + 11),
          v132[274],
          *v133);
      }
    }
    else if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v117,
        v119,
        *v132,
        *((_QWORD *)v132 + 1),
        v132[4],
        v132[21],
        v132[22],
        *v133,
        v132[5],
        v132[6]);
    }
    if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v118, &EventProfilerExit, v119, v130);
    }
    v120 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx(v120 + 12, v5);
    return 3221225474LL;
  }
  if ( (*((_DWORD *)v143 + 98) & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1387;
    goto LABEL_161;
  }
  v20 = *((_QWORD *)v143 + 2);
  v143 = (struct DXGCONTEXT *)v20;
  v21 = *(_KEVENT **)(v20 + 16);
  if ( ((__int64)v21->Header.WaitListHead.Blink[193].Flink & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, *v5);
    WdLogGlobalForLineNumber = 1393;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter context 0x%I64x",
      *v5,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_161;
  }
  v144 = v20;
  v140 = 0;
  v145 = 0;
  if ( v20 )
  {
    if ( *(_DWORD *)(v20 + 464) == 2 )
    {
      if ( KeReadStateEvent(v21 + 5) )
      {
        goto LABEL_26;
      }
      v22 = v21 + 5;
    }
    else
    {
      if ( KeReadStateEvent(v21 + 4) )
      {
LABEL_26:
        KeEnterCriticalRegion();
        if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 0) )
        {
          DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v106, (const EVENT_DESCRIPTOR *)"g", v107, 40);
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
          DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v20 + 16) + 16LL));
        }
        v140 = 1;
        v145 = 1;
        goto LABEL_28;
      }
      v22 = v21 + 4;
    }
    KeWaitForSingleObject(v22, Executive, 0, 0, 0LL);
    goto LABEL_26;
  }
LABEL_28:
  v23 = v5[23];
  if ( v23 > 0x40 )
  {
    WdLogSingleEntry2(3LL, (__int64)v19, -1073741811LL);
    WdLogGlobalForLineNumber = 1410;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v144);
    goto LABEL_161;
  }
  v24 = v23 + 1;
  Pool2 = 0LL;
  P = 0LL;
  v139 = 0;
  if ( (unsigned int)v24 > 4 )
  {
    v17 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v24;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v24 < 8 )
    {
      goto LABEL_33;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v24, 'KgxD');
    P = Pool2;
  }
  else
  {
    Pool2 = v138;
    P = v138;
    if ( (_DWORD)v24 )
    {
      memset(v138, 0, 8LL * (unsigned int)v24);
      Pool2 = P;
    }
  }
  v139 = v24;
LABEL_33:
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL, v17);
    WdLogGlobalForLineNumber = 1419;
    if ( P != v138 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v139 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v144);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v141);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
    if ( v134 )
    {
      if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v124,
          v70,
          *v132,
          v132[14],
          *((_QWORD *)v132 + 10),
          *((_QWORD *)v132 + 11),
          v132[274],
          *v133);
      }
    }
    else if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v124,
        v70,
        *v132,
        *((_QWORD *)v132 + 1),
        v132[4],
        v132[21],
        v132[22],
        *v133,
        v132[5],
        v132[6]);
    }
    if ( (qword_1401684C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      goto LABEL_110;
    }
LABEL_109:
    McTemplateK0q_EtwWriteTransfer(v69, &EventProfilerExit, v70, v130);
LABEL_110:
    v72 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
    ExFreeToLookasideListEx(v72 + 12, v5);
    return 3221225495LL;
  }
  *Pool2 = v19;
  v26 = P;
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)&v146, (struct _KTHREAD **)v136);
  for ( i = 0; ; i = v113 )
  {
    if ( i >= v5[23] )
    {
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)&v146);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v153,
        P,
        v139,
        v28,
        1);
      if ( v154 )
      {
        if ( v153[0] )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1489;
          goto LABEL_158;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1484;
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v153);
        if ( P != v138 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v139 = 0;
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v144);
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v141);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
        v71 = v132;
        if ( v134 )
        {
LABEL_104:
          if ( v71 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0qqxxqq_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              v68,
              v70,
              *v71,
              v71[14],
              *((_QWORD *)v71 + 10),
              *((_QWORD *)v71 + 11),
              v71[274],
              *v133);
          }
LABEL_107:
          if ( (qword_1401684C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
          {
            goto LABEL_110;
          }
          goto LABEL_109;
        }
        if ( !v132 || (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
        {
          goto LABEL_107;
        }
LABEL_269:
        McTemplateK0qpqqqqpp_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v68,
          v70,
          *v71,
          *((_QWORD *)v71 + 1),
          v71[4],
          v71[21],
          v71[22],
          *v133,
          v71[5],
          v71[6]);
        goto LABEL_107;
      }
      *((_QWORD *)v5 + 187) = P;
      *((_BYTE *)v5 + 1512) = 1;
      v29 = *(_QWORD *)(*((_QWORD *)v19 + 2) + 1896LL);
      v155 = v29;
      v30 = (_DWORD *)v151;
      if ( (*(_DWORD *)v151 & 0x8000) != 0 )
      {
        if ( (*(_DWORD *)v151 & 0x400000) != 0 || *((_QWORD *)v5 + 180) )
        {
          WdLogSingleEntry4(2LL, -1073741811LL, (__int64)v19, *(unsigned int *)v151, *((_QWORD *)v5 + 180));
          WdLogGlobalForLineNumber = 492;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"ret = 0x%I64x 0x%I64x 0x%I64x 0x%I64x RedirectedFlip doesn't support Present regions.",
            -1073741811LL,
            (__int64)v19,
            (unsigned int)*v30,
            *((_QWORD *)v5 + 180),
            0LL);
          v31 = -1073741811;
        }
        else
        {
          v31 = 0;
        }
      }
      else
      {
        v81 = (DXGPRESENT *)*((_QWORD *)v19 + 19);
        if ( !v81 )
        {
          v116 = (DXGPRESENT *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x670uLL, 'KgxD');
          v81 = v116 ? DXGPRESENT::DXGPRESENT(v116, *(_DWORD *)(*((_QWORD *)v19 + 2) + 1904LL)) : 0LL;
          *((_QWORD *)v19 + 19) = v81;
          if ( !v81 )
          {
            v32 = v136;
            WdLogSingleEntry4(
              6LL,
              -1073741801LL,
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL),
              (__int64)v136,
              (__int64)v19);
            WdLogGlobalForLineNumber = 507;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"0x%I64x Out of memory allocating DXGPRESENT, 0x%I64x 0x%I64x 0x%I64x",
              -1073741801LL,
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL),
              (__int64)v32,
              (__int64)v19,
              0LL);
            v31 = -1073741801;
LABEL_42:
            AllocationInfo = v31;
            if ( v31 < 0 )
            {
              DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v153);
              if ( P != v138 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v139 = 0;
              DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v144);
              DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v141);
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
              if ( v134 )
              {
                if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0qqxxqq_EtwWriteTransfer(
                    (REGHANDLE *)&DxgkControlGuid_Context,
                    v125,
                    v91,
                    *v132,
                    v132[14],
                    *((_QWORD *)v132 + 10),
                    *((_QWORD *)v132 + 11),
                    v132[274],
                    *v133);
                }
              }
              else if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
              {
                McTemplateK0qpqqqqpp_EtwWriteTransfer(
                  (REGHANDLE *)&DxgkControlGuid_Context,
                  v125,
                  v91,
                  *v132,
                  *((_QWORD *)v132 + 1),
                  v132[4],
                  v132[21],
                  v132[22],
                  *v133,
                  v132[5],
                  v132[6]);
              }
              if ( (qword_1401684C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
              {
                goto LABEL_151;
              }
LABEL_314:
              McTemplateK0q_EtwWriteTransfer(v90, &EventProfilerExit, v91, v130);
LABEL_151:
              v93 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
              ExFreeToLookasideListEx(v93 + 12, v5);
              return (unsigned int)v31;
            }
            if ( (*v30 & 0x10000000) != 0 )
            {
              if ( !v29 )
              {
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 1510;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Indirect Display present has to be on a context associated with Dod",
                  1510LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_158;
              }
              if ( (*(_DWORD *)(v29 + 444) & 0x100) == 0 )
              {
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 1516;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Indirect Display present can only be used with a indirect display Dod driver",
                  1516LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                goto LABEL_158;
              }
            }
            else
            {
              if ( !v29 )
              {
                v33 = *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL);
LABEL_47:
                CWin32kLocks::CWin32kLocks(
                  (CWin32kLocks *)v157,
                  *((const struct _DXGKWIN32KENG_INTERFACE *const *)v32 + 11),
                  v33);
                v147 = *(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL);
                v148 = 0;
                _InterlockedIncrement64((volatile signed __int64 *)v147 + 3);
                v146 = -1LL;
                v34 = v147;
                KeEnterCriticalRegion();
                ExAcquirePushLockSharedEx((PULONG_PTR)v34 + 17, 0);
                _InterlockedIncrement((volatile signed __int32 *)v34 + 38);
                v148 = 1;
                COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v158, *((_QWORD *)v19 + 2), 2, v35, 0);
                if ( !v168 )
                {
                  goto LABEL_48;
                }
                if ( v165 )
                {
                  WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v163, 0LL, 0LL);
                  WdLogGlobalForLineNumber = 7735;
                }
                if ( KeGetCurrentThread() != *((struct _KTHREAD **)v164 + 23) )
                {
                  if ( !KeReadStateEvent((PRKEVENT)v164 + 2) )
                  {
                    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                    {
                      McTemplateK0q_EtwWriteTransfer(v82, (const EVENT_DESCRIPTOR *)"g", v83, 72);
                    }
                    KeWaitForSingleObject((char *)v164 + 48, Executive, 0, 0, 0LL);
                  }
                  DXGADAPTER::AcquireCoreResourceShared(v164, 0LL);
                }
                v166 = 0LL;
                v165 = 1;
                if ( *((_DWORD *)v164 + 50) == 1 )
                {
LABEL_48:
                  if ( v161 )
                  {
                    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v159, 0LL, 0LL);
                    WdLogGlobalForLineNumber = 7735;
                  }
                  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v160 + 23) )
                  {
                    if ( !KeReadStateEvent((PRKEVENT)v160 + 2) )
                    {
                      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                      {
                        McTemplateK0q_EtwWriteTransfer(v36, (const EVENT_DESCRIPTOR *)"g", v37, 72);
                      }
                      KeWaitForSingleObject((char *)v160 + 48, Executive, 0, 0, 0LL);
                    }
                    DXGADAPTER::AcquireCoreResourceShared(v160, 0LL);
                  }
                  v162 = 0LL;
                  v161 = 1;
                  if ( *(_DWORD *)(v167 + 608) == 1 )
                  {
                    v31 = 0;
                  }
                  else
                  {
                    COREACCESS::Release((COREACCESS *)v159);
                    if ( v168 )
                    {
                      COREACCESS::Release((COREACCESS *)v163);
                    }
                    v31 = -1073741130;
                  }
                }
                else
                {
                  v165 = 0;
                  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v164 + 23) )
                  {
                    DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v164, v166);
                  }
                  v166 = 0LL;
                  v31 = -1073741130;
                }
                AllocationInfo = v31;
                if ( v31 < 0 )
                {
                  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v158);
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v146);
                  CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v157);
                  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v153);
                  if ( P != v138 && P )
                  {
                    ExFreePoolWithTag(P, 0);
                  }
                  P = 0LL;
                  v139 = 0;
                  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v144);
                  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v141);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
                  v92 = v132;
                  if ( !v134 )
                  {
                    if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
                    {
                      goto LABEL_246;
                    }
LABEL_149:
                    if ( (qword_1401684C0 & 2) == 0 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
                    {
                      goto LABEL_151;
                    }
                    goto LABEL_314;
                  }
LABEL_203:
                  if ( v92 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                  {
                    McTemplateK0qqxxqq_EtwWriteTransfer(
                      (REGHANDLE *)&DxgkControlGuid_Context,
                      v89,
                      v91,
                      *v92,
                      v92[14],
                      *((_QWORD *)v92 + 10),
                      *((_QWORD *)v92 + 11),
                      v92[274],
                      *v133);
                  }
                  goto LABEL_149;
                }
                v38 = *((_QWORD *)v19 + 2);
                if ( (*v30 & 0x200000) != 0 )
                {
                  v31 = SubmitPresentHistoryTokenPreparation(
                          (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v146,
                          (struct COREDEVICEACCESS *)&v158,
                          *(struct DXGADAPTER **)(*(_QWORD *)(v38 + 16) + 16LL),
                          (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 90),
                          *((_QWORD *)v5 + 44),
                          (*v30 & 0x10) != 0);
                  AllocationInfo = v31;
                  if ( v31 < 0 )
                  {
                    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v158);
                    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v146);
                    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v157);
                    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v153);
                    if ( P != v138 && P )
                    {
                      ExFreePoolWithTag(P, 0);
                    }
                    P = 0LL;
                    v139 = 0;
                    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v144);
                    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v141);
                    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
                    v92 = v132;
                    if ( !v134 )
                    {
LABEL_147:
                      if ( !v92 || (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
                      {
                        goto LABEL_149;
                      }
LABEL_246:
                      McTemplateK0qpqqqqpp_EtwWriteTransfer(
                        (REGHANDLE *)&DxgkControlGuid_Context,
                        v89,
                        v91,
                        *v92,
                        *((_QWORD *)v92 + 1),
                        v92[4],
                        v92[21],
                        v92[22],
                        *v133,
                        v92[5],
                        v92[6]);
                      goto LABEL_149;
                    }
                    goto LABEL_203;
                  }
                  v31 = SubmitPresentHistoryToken(
                          (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v5 + 90),
                          (DXGADAPTER **)&v158,
                          (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v146,
                          (struct CWin32kLocks *)v157,
                          0,
                          0LL,
                          (struct DXGK_PRESENT_PARAMS *)v5,
                          0LL,
                          v19,
                          0LL,
                          0LL);
                  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v158);
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v146);
                  CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v157);
                  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v153);
                  if ( P != v138 && P )
                  {
                    ExFreePoolWithTag(P, 0);
                  }
                  P = 0LL;
                  v139 = 0;
                  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v144);
                  goto LABEL_146;
                }
                v39 = *(_QWORD *)(v38 + 16);
                v152[1] = v39;
                v40 = (unsigned int *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v39 + 1424));
                v152[0] = v40;
                if ( v40 )
                {
                  v41 = *(_QWORD *)(v39 + 16);
                  v42 = *(int *)(v41 + 2848) < 0x2000 ? 1 : *(_DWORD *)(v41 + 296);
                  v43 = *(int *)(v41 + 2848) >= 0x2000 || *(_BYTE *)(v41 + 3148)
                      ? 8 * (v42 + *(_DWORD *)(v41 + 3056) * (v42 + 8 * v42 + 28)) + 624
                      : 1304;
                  memset(v40, 0, v43);
                  v44 = *(_QWORD *)(v39 + 16);
                  v45 = *(int *)(v44 + 2848) < 0x2000 ? 1 : *(_DWORD *)(v44 + 296);
                  v46 = *(_DWORD *)(v44 + 3056);
                  v47 = *(int *)(v44 + 2848) >= 0x2000 || *(_BYTE *)(v44 + 3148);
                  *((_BYTE *)v40 + 356) = v47;
                  if ( v47 )
                  {
                    v40[151] = v46;
                    v40[152] = v45;
                    v48 = v46 * (72 * v45 + 224);
                    v40[153] = v48 + 24;
                    v40[138] = v48 + 624;
                    v40[139] = v48 + 8 * (v45 + 78);
                  }
                }
                if ( v40 )
                {
                  v49 = v140;
                  v150 = v140;
                  AllocationInfo = DXGCONTEXT::Present(
                                     v19,
                                     (const struct DXGK_PRESENT_PARAMS *)v5,
                                     (struct COREDEVICEACCESS *)&v158,
                                     (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v146,
                                     (struct CWin32kLocks *)v157,
                                     (struct DXGCONTEXT **)P,
                                     (struct VIDSCH_SUBMIT_DATA_BASE *)v40);
                  if ( AllocationInfo != -1071775482 )
                  {
LABEL_70:
                    if ( v29 )
                    {
                      v50 = *(_QWORD *)(v29 + 3232);
                      if ( v50 )
                      {
                        if ( (*(_DWORD *)v151 & 4) != 0 && v5[4] < *(_DWORD *)(v50 + 96) )
                        {
                          v126 = AllocationInfo;
                          *(_QWORD *)&v151 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
                          DWORD2(v151) = v126;
                          HIDWORD(v151) = (*((_DWORD *)v136 + 102) & 4 | 0x10u) >> 2;
                          DISPLAY_SOURCE::RecordPresentDiagHistory(
                            *(_QWORD *)(*(_QWORD *)(v155 + 3232) + 128LL) + 4024LL * v5[4],
                            &v151,
                            v127);
                          v49 = v140;
                        }
                      }
                    }
                    if ( *((_BYTE *)v40 + 356) && (v40[84] || v40[154]) )
                    {
                      IsEnabledDeviceUsageNoInline = Feature_Servicing_GraphicsKernelPQRLeak__private_IsEnabledDeviceUsageNoInline();
                      v129 = v40[84];
                      if ( IsEnabledDeviceUsageNoInline )
                      {
                        WdLogSingleEntry5(0LL, 275LL, 57LL, (__int64)v40, v129, v40[154]);
                        WdLogGlobalForLineNumber = 8569;
                      }
                      else
                      {
                        WdLogSingleEntry3(2LL, (__int64)v40, v129, v40[154]);
                        WdLogGlobalForLineNumber = 8577;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"dxgkrnl has detected a present queue reference leak.",
                          (__int64)v40,
                          v40[84],
                          v40[154],
                          0LL,
                          0LL);
                      }
                    }
                    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v39 + 1424), v40);
                    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v158);
                    if ( v148 )
                    {
                      v148 = 0;
                      v51 = (unsigned __int64 *)((char *)v147 + 136);
                      _InterlockedDecrement((volatile signed __int32 *)v147 + 38);
                      ExReleasePushLockSharedEx(v51, 0);
                      KeLeaveCriticalRegion();
                      DXGADAPTER::ReleaseReference(v147);
                    }
                    if ( AllocationInfo >= 0 )
                    {
                      RtlCopyToUser(v156 + 1488, v5 + 378, 1uLL);
                    }
                    v52 = v143;
                    CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v157);
                    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v153);
                    if ( P != v138 && P )
                    {
                      ExFreePoolWithTag(P, 0);
                    }
                    P = 0LL;
                    v139 = 0;
                    if ( v52 && v49 )
                    {
                      ExReleaseResourceLite(*((PERESOURCE *)v52 + 17));
                      KeLeaveCriticalRegion();
                    }
                    if ( v141 && !v142 )
                    {
                      DXGCONTEXT::ReleaseReference(v141);
                    }
                    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
                    if ( v134 )
                    {
                      if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                      {
                        McTemplateK0qqxxqq_EtwWriteTransfer(
                          (REGHANDLE *)&DxgkControlGuid_Context,
                          v53,
                          v55,
                          *v132,
                          v132[14],
                          *((_QWORD *)v132 + 10),
                          *((_QWORD *)v132 + 11),
                          v132[274],
                          *v133);
                      }
                    }
                    else if ( v132 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
                    {
                      McTemplateK0qpqqqqpp_EtwWriteTransfer(
                        (REGHANDLE *)&DxgkControlGuid_Context,
                        v53,
                        v55,
                        *v132,
                        *((_QWORD *)v132 + 1),
                        v132[4],
                        v132[21],
                        v132[22],
                        *v133,
                        v132[5],
                        v132[6]);
                    }
                    if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                    {
                      McTemplateK0q_EtwWriteTransfer(v54, &EventProfilerExit, v55, v130);
                    }
                    v56 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
                    ExFreeToLookasideListEx(v56 + 12, v5);
                    v59 = PsGetCurrentProcess(v58, v57);
                    v60 = PsGetProcessDxgProcess(v59);
                    v61 = (struct DXGPROCESS *)v60;
                    if ( !v60 || (*(_DWORD *)(v60 + 408) & 0x80) != 0 )
                    {
                      v103 = DXGTHREAD::GetCurrent();
                      if ( v103 )
                      {
                        v62 = (struct DXGPROCESS *)*((_QWORD *)v103 + 3);
                        if ( v62 )
                        {
                          goto LABEL_97;
                        }
                      }
                      else
                      {
                        v104 = KeGetCurrentThread();
                        v105 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
                        v62 = DXGGLOBAL::SearchDxgThreadList(v105, v104);
                        if ( v62 )
                        {
                          goto LABEL_97;
                        }
                        WdLogSingleEntry0(2LL);
                        WdLogGlobalForLineNumber = 3131;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Failed to find DXGPROCESS",
                          3131LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                    }
                    v62 = v61;
LABEL_97:
                    v63 = *((_QWORD *)v62 + 8);
                    v64 = (_LIST_ENTRY *)(v63 + 104);
                    v65 = (KSPIN_LOCK *)(v63 + 120);
                    for ( j = ExInterlockedRemoveHeadList((PLIST_ENTRY)(v63 + 104), (PKSPIN_LOCK)(v63 + 120));
                          j;
                          j = ExInterlockedRemoveHeadList(v64, v65) )
                    {
                      ((void (__fastcall *)(_LIST_ENTRY *))j[1].Flink)(j[1].Blink);
                      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(j);
                    }
                    return (unsigned int)AllocationInfo;
                  }
                  if ( !DXGADAPTER::IsCoreResourceSharedOwner(v160) )
                  {
                    v31 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)&v158, 0LL);
                    if ( v31 < 0 )
                    {
                      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v152);
                      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v158);
                      if ( v148 )
                      {
                        v148 = 0;
                        v88 = (unsigned __int64 *)((char *)v147 + 136);
                        _InterlockedDecrement((volatile signed __int32 *)v147 + 38);
                        ExReleasePushLockSharedEx(v88, 0);
                        KeLeaveCriticalRegion();
                        DXGADAPTER::ReleaseReference(v147);
                      }
                      CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v157);
                      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v153);
                      if ( P != v138 && P )
                      {
                        ExFreePoolWithTag(P, 0);
                      }
                      P = 0LL;
                      v139 = 0;
                      if ( v143 && v140 )
                      {
                        ExReleaseResourceLite(*((PERESOURCE *)v143 + 17));
                        KeLeaveCriticalRegion();
                      }
LABEL_146:
                      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v141);
                      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
                      v92 = v132;
                      if ( !v134 )
                      {
                        goto LABEL_147;
                      }
                      goto LABEL_203;
                    }
                    v49 = v140;
                  }
                  DXGDEVICE::CloseInternalCddPrimaryHandle(*((DXGDEVICE **)v19 + 2), &v158);
                  goto LABEL_70;
                }
                WdLogSingleEntry0(6LL);
                WdLogGlobalForLineNumber = 1581;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262145LL,
                  0xFFFFFFFFLL,
                  L"Failed to allocate VidSchSubmitData",
                  1581LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v152);
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v158);
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v146);
                CWin32kLocks::~CWin32kLocks((CWin32kLocks *)v157);
                DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v153);
                if ( P != v138 && P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                P = 0LL;
                v139 = 0;
                DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v144);
                DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v141);
                DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
                v71 = v132;
                if ( v134 )
                {
                  goto LABEL_104;
                }
                if ( !v132 || (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
                {
                  goto LABEL_107;
                }
                goto LABEL_269;
              }
              if ( (*(_DWORD *)(v29 + 444) & 0x100) != 0 && (*v30 & 0x18000) == 0 )
              {
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 1526;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"No non-direct display presents can go to indirect display device",
                  1526LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
LABEL_158:
                DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v153);
                goto LABEL_159;
              }
            }
            v33 = (struct DXGADAPTER *)v29;
            goto LABEL_47;
          }
        }
        *((_BYTE *)v19 + 439) = 1;
        v31 = DXGPRESENT::CopyPresentArgs(v81, v19, (struct _D3DKMT_PRESENT *)v5);
      }
      v32 = v136;
      goto LABEL_42;
    }
    v108 = v136;
    if ( ((v5[i + 24] >> 6) & 0xFFFFFF) >= *((_DWORD *)v136 + 74) )
    {
      v110 = 0;
    }
    else
    {
      v109 = *(_DWORD *)(*((_QWORD *)v136 + 35) + 16LL * ((v5[i + 24] >> 6) & 0xFFFFFF) + 8);
      v110 = v5[i + 24] >> 30 == ((v109 >> 5) & 3) && (v109 & 0x2000) == 0 && (v109 & 0x1F) != 0;
      v108 = v136;
    }
    if ( v110 )
    {
      v111 = *((_QWORD *)v108 + 35);
      if ( (*(_BYTE *)(v111 + 16LL * ((v5[i + 24] >> 6) & 0xFFFFFF) + 8) & 0x1F) == 7 )
      {
        v112 = *(_QWORD *)(v111 + 16LL * ((v5[i + 24] >> 6) & 0xFFFFFF));
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v112 = 0LL;
      }
    }
    else
    {
      v112 = 0LL;
    }
    v113 = i + 1;
    *((_QWORD *)P + v113) = v112;
    v114 = *((_QWORD *)P + v113);
    if ( !v114 || (*(_DWORD *)(v114 + 392) & 8) != 0 || (v115 = *((_QWORD *)v19 + 2), *(_QWORD *)(v114 + 16) != v115) )
    {
      WdLogSingleEntry4(2LL, (__int64)v19, v5[i + 24], i, -1073741811LL);
      WdLogGlobalForLineNumber = 1457;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v19,
        v5[i + 24],
        i,
        -1073741811LL,
        0LL);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)&v146);
      v94 = P;
      if ( P != v138 )
      {
        goto LABEL_257;
      }
      goto LABEL_160;
    }
    if ( i
      && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v115 + 16) + 16LL))
      && *(_DWORD *)(v26[i] + 388LL) <= *(_DWORD *)(v26[i - 1] + 388LL) )
    {
      break;
    }
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 1466;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Context physical adapters must be in the increasing adapter ordinal order, returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)&v146);
LABEL_159:
  v94 = P;
  if ( P != v138 )
  {
LABEL_257:
    if ( v94 )
    {
      ExFreePoolWithTag(v94, 0);
    }
  }
LABEL_160:
  P = 0LL;
  v139 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v144);
LABEL_161:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v141);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v130);
  v96 = v132;
  if ( !v134 )
  {
LABEL_162:
    if ( !v96 || (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) == 0LL )
    {
      goto LABEL_164;
    }
LABEL_276:
    McTemplateK0qpqqqqpp_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      v95,
      v79,
      *v96,
      *((_QWORD *)v96 + 1),
      v96[4],
      v96[21],
      v96[22],
      *v133,
      v96[5],
      v96[6]);
    goto LABEL_164;
  }
LABEL_261:
  if ( v96 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qqxxqq_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      v95,
      v79,
      *v96,
      v96[14],
      *((_QWORD *)v96 + 10),
      *((_QWORD *)v96 + 11),
      v96[274],
      *v133);
  }
LABEL_164:
  if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
LABEL_166:
    McTemplateK0q_EtwWriteTransfer(v78, &EventProfilerExit, v79, v130);
  }
LABEL_117:
  v80 = (_LOOKASIDE_LIST_EX *)DXGGLOBAL::GetGlobal();
  ExFreeToLookasideListEx(v80 + 12, v5);
  return 3221225485LL;
}
