/*
 * XREFs of ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 * Callers:
 *     ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?DxgkReferenceAllocationList@@YAJPEAIPEAU_D3DDDI_ALLOCATIONLIST@@PEAPEAVDXGALLOCATION@@PEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendCddGdiCommand@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEBU_D3DKMT_RENDER@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkCddGdiCommand(struct _DXGKCDD_SUBMITRENDERTOHWQUEUE *a1, char *a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r13
  unsigned int v11; // edi
  struct _D3DKMT_RENDER *v12; // rsi
  DXGPUSHLOCK *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned int v18; // ecx
  int v19; // ecx
  signed __int64 v20; // rax
  signed __int64 v21; // rtt
  D3DKMT_HANDLE hDevice; // esi
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned int v25; // eax
  __int64 v26; // rdx
  unsigned int v27; // ecx
  int v28; // ecx
  __int64 v29; // rdi
  char v30; // si
  signed __int64 v31; // rax
  signed __int64 v32; // rtt
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r12
  __int64 v36; // rax
  void *v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r15
  DXGADAPTER *v41; // rbx
  unsigned __int64 v42; // rdx
  unsigned int v43; // ebx
  __int64 v44; // rbx
  __int64 v45; // r8
  _BYTE *Pool2; // rax
  char v47; // r14
  unsigned int v48; // ebx
  _BYTE *v49; // rcx
  void *v50; // rsi
  unsigned int v51; // r9d
  _QWORD *v52; // rcx
  unsigned __int64 i; // rdx
  unsigned __int64 j; // rbx
  DXGADAPTER *v55; // rbx
  __int64 v56; // rdx
  volatile signed __int64 *v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // r8
  char *v61; // r9
  __int64 v62; // rax
  struct _D3DDDI_ALLOCATIONLIST *v63; // r15
  unsigned __int64 v64; // rsi
  void *v65; // rbx
  int v66; // esi
  int v67; // eax
  unsigned int v68; // r15d
  __int64 k; // r14
  _EX_RUNDOWN_REF *v70; // rcx
  unsigned __int64 *v71; // rcx
  _QWORD *v72; // rcx
  unsigned __int64 m; // rbx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v78; // rcx
  __int64 v79; // r8
  bool v80; // zf
  bool v81; // zf
  int v82; // eax
  unsigned int v83; // ebx
  __int64 v84; // rcx
  __int64 v85; // r8
  bool v86; // zf
  _ERESOURCE *v87; // rcx
  __int64 v88; // rcx
  __int64 v89; // r8
  bool v90; // zf
  struct DXGPROCESS *v91; // rax
  unsigned int NumDifferentPhysicalAdapters; // eax
  __int64 v93; // rcx
  __int64 v94; // r8
  _QWORD *v95; // r15
  int v96; // esi
  int v97; // r11d
  __int64 *v98; // r14
  __int64 *v99; // rdx
  __int64 v100; // r8
  __int64 v101; // r9
  _QWORD *v102; // rcx
  __int64 v103; // rdx
  _BYTE *v104; // rax
  __int64 v105; // rcx
  __int64 CurrentProcess; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rax
  struct _D3DKMT_RENDER *v110; // rsi
  D3DKMT_HANDLE v111; // ebx
  __int64 v112; // rax
  __int64 v113; // rbx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rax
  const wchar_t *v117; // r9
  char v118; // [rsp+50h] [rbp-B0h]
  int v119; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v120; // [rsp+60h] [rbp-A0h]
  char v121; // [rsp+68h] [rbp-98h]
  void *Src; // [rsp+70h] [rbp-90h]
  _BYTE v123[32]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v124; // [rsp+98h] [rbp-68h]
  unsigned int v125[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v126; // [rsp+A8h] [rbp-58h] BYREF
  char v127; // [rsp+B0h] [rbp-50h]
  __int64 v128; // [rsp+B8h] [rbp-48h] BYREF
  char v129; // [rsp+C0h] [rbp-40h]
  PVOID P; // [rsp+C8h] [rbp-38h]
  _BYTE v131[32]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v132; // [rsp+F0h] [rbp-10h]
  struct _D3DKMT_RENDER *v133; // [rsp+F8h] [rbp-8h]
  void *Base; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v135[32]; // [rsp+108h] [rbp+8h] BYREF
  size_t NumOfElements; // [rsp+128h] [rbp+28h]
  __int16 v137; // [rsp+130h] [rbp+30h]
  unsigned __int64 v138; // [rsp+138h] [rbp+38h] BYREF
  DXGADAPTER *v139; // [rsp+140h] [rbp+40h]
  char v140; // [rsp+148h] [rbp+48h]
  __int64 v141; // [rsp+150h] [rbp+50h] BYREF
  char v142; // [rsp+158h] [rbp+58h]
  __int64 v143; // [rsp+160h] [rbp+60h]
  char *v144; // [rsp+168h] [rbp+68h]
  PVOID v145; // [rsp+170h] [rbp+70h]
  struct DXGALLOCATION *v146[32]; // [rsp+178h] [rbp+78h] BYREF
  int v147; // [rsp+278h] [rbp+178h]
  char v148[8]; // [rsp+280h] [rbp+180h] BYREF
  char v149[8]; // [rsp+288h] [rbp+188h] BYREF
  __int64 v150; // [rsp+290h] [rbp+190h]
  DXGADAPTER *v151; // [rsp+298h] [rbp+198h]
  char v152; // [rsp+2A0h] [rbp+1A0h]
  _BYTE *v153; // [rsp+2A8h] [rbp+1A8h]
  _BYTE v154[24]; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v155[8]; // [rsp+2C8h] [rbp+1C8h] BYREF
  __int64 v156; // [rsp+2D0h] [rbp+1D0h]
  __int64 v157; // [rsp+2D8h] [rbp+1D8h]
  char v158; // [rsp+2E0h] [rbp+1E0h]
  __int64 v159; // [rsp+2E8h] [rbp+1E8h]
  __int64 v160; // [rsp+308h] [rbp+208h]
  char v161; // [rsp+310h] [rbp+210h]
  char v162[8]; // [rsp+320h] [rbp+220h] BYREF
  _BYTE v163[64]; // [rsp+328h] [rbp+228h] BYREF
  _BYTE v164[64]; // [rsp+368h] [rbp+268h] BYREF
  __int64 v165; // [rsp+3A8h] [rbp+2A8h]
  char v166; // [rsp+3B0h] [rbp+2B0h]

  v3 = 0LL;
  v144 = a2;
  *(_QWORD *)v125 = a1;
  v119 = -1;
  v120 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v121 = 1;
    v119 = 3020;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3020);
    }
  }
  else
  {
    v121 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v119, 3020);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v10 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 2823;
    v109 = PsGetCurrentProcess(v108, v107);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v109,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v119);
    v90 = v121 == 0;
    goto LABEL_160;
  }
  v11 = *(_DWORD *)a1;
  v12 = (struct _D3DKMT_RENDER *)((char *)a1 + 8);
  v13 = (struct DXGPROCESS *)((char *)Current + 248);
  v133 = v12;
  if ( Current != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)Current + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v13, 0) )
  {
    DXGPUSHLOCK::LogEvent(v13, v14, v15);
    ExAcquirePushLockSharedEx((PULONG_PTR)v13, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 264));
  v16 = (v11 >> 6) & 0xFFFFFF;
  if ( v16 < *(_DWORD *)(v10 + 296) )
  {
    v17 = *(_QWORD *)(v10 + 280);
    v18 = *(_DWORD *)(v17 + 16LL * v16 + 8);
    if ( v11 >> 30 == ((v18 >> 5) & 3) && (v18 & 0x2000) == 0 )
    {
      v19 = v18 & 0x1F;
      if ( v19 )
      {
        if ( v19 == 15 )
        {
          v3 = *(_QWORD *)(v17 + 16LL * v16);
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
  }
  v128 = v3;
  v129 = 0;
  if ( v3 )
  {
    _m_prefetchw((const void *)(v3 + 112));
    v20 = *(_QWORD *)(v3 + 112);
    while ( v20 )
    {
      v21 = v20;
      v20 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 112), v20 + 1, v20);
      if ( v21 == v20 )
      {
        goto LABEL_23;
      }
    }
    v3 = 0LL;
    v128 = 0LL;
  }
LABEL_23:
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)v13, 0);
  KeLeaveCriticalRegion();
  hDevice = v12->hDevice;
  if ( v13 && *(struct _KTHREAD **)(v10 + 256) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v13, 0) )
  {
    DXGPUSHLOCK::LogEvent(v13, v23, v24);
    ExAcquirePushLockSharedEx((PULONG_PTR)v13, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 264));
  v25 = (hDevice >> 6) & 0xFFFFFF;
  if ( v25 < *(_DWORD *)(v10 + 296)
    && (v26 = *(_QWORD *)(v10 + 280), v27 = *(_DWORD *)(v26 + 16LL * v25 + 8), hDevice >> 30 == ((v27 >> 5) & 3))
    && (v27 & 0x2000) == 0
    && (v28 = v27 & 0x1F) != 0 )
  {
    if ( v28 == 7 )
    {
      v29 = *(_QWORD *)(v26 + 16LL * v25);
      v30 = 0;
      goto LABEL_34;
    }
    WdLogSingleEntry0(2LL);
    v30 = 0;
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
  }
  else
  {
    v30 = 0;
  }
  v29 = 0LL;
LABEL_34:
  v126 = v29;
  v127 = 0;
  if ( v29 )
  {
    _m_prefetchw((const void *)(v29 + 32));
    v31 = *(_QWORD *)(v29 + 32);
    while ( v31 )
    {
      v32 = v31;
      v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(v29 + 32), v31 + 1, v31);
      if ( v32 == v31 )
      {
        goto LABEL_40;
      }
    }
    v29 = 0LL;
    v126 = 0LL;
  }
LABEL_40:
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)v13, 0);
  KeLeaveCriticalRegion();
  if ( !v29 )
  {
    v110 = v133;
    v111 = v133->hDevice;
    v112 = PsGetCurrentProcess(v34, v33);
    WdLogSingleEntry3(2LL, -1073741811LL, v112, v111);
    v113 = v110->hDevice;
    WdLogGlobalForLineNumber = 2844;
    v116 = PsGetCurrentProcess(v115, v114);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid context handle 0x%I64x 0x%I64x 0x%I64x",
      -1073741811LL,
      v116,
      v113,
      0LL,
      0LL);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v126);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v128);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v119);
    v90 = v121 == 0;
    goto LABEL_160;
  }
  v35 = *(_QWORD *)(v29 + 16);
  v36 = *(_QWORD *)(v35 + 16);
  if ( *(_BYTE *)(v29 + 438) )
  {
    COREACCESS::COREACCESS((COREACCESS *)v163, *(struct DXGADAPTER *const *)(v36 + 16));
    COREACCESS::COREACCESS((COREACCESS *)v164, *(struct DXGADAPTER *const *)(*(_QWORD *)(v35 + 16) + 16LL));
    v165 = v35;
    v166 = 0;
    v82 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v162, 0LL);
    v83 = v82;
    if ( v82 >= 0 )
    {
      v83 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCddGdiCommand(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 16) + 16LL) + 16LL) + 4776LL),
              (struct DXGPROCESS *)v10,
              (struct DXGCONTEXT *)v29,
              v133);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v162);
    }
    else
    {
      WdLogSingleEntry3(4LL, v82, v29, v10);
      WdLogGlobalForLineNumber = 2855;
      COREACCESS::~COREACCESS((COREACCESS *)v164);
      COREACCESS::~COREACCESS((COREACCESS *)v163);
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v126);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v128);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v119);
    if ( v121 )
    {
      v86 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_156;
    }
    return v83;
  }
  v37 = (void *)(v36 + 120);
  v141 = *(_QWORD *)(v29 + 16);
  v142 = 1;
  if ( !KeReadStateEvent((PRKEVENT)(v36 + 120)) )
  {
    KeWaitForSingleObject(v37, Executive, 0, 0, 0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v35 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v93, (const EVENT_DESCRIPTOR *)"g", v94, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v35 + 16) + 16LL));
  }
  v40 = *(_QWORD *)(v29 + 16);
  v143 = v40;
  v41 = *(DXGADAPTER **)(*(_QWORD *)(v40 + 16) + 16LL);
  if ( !*((_BYTE *)v41 + 3134) )
  {
    v42 = *(_QWORD *)v125;
LABEL_47:
    v43 = *(_DWORD *)(v42 + 88);
    goto LABEL_48;
  }
  v91 = DXGPROCESS::GetCurrent(v39, v38);
  v42 = *(_QWORD *)v125;
  if ( (*((_DWORD *)v91 + 102) & 0x180) != 0 )
  {
    goto LABEL_47;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v125 + 76LL) & 0x40) != 0 )
  {
    goto LABEL_47;
  }
  NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(v41);
  if ( NumDifferentPhysicalAdapters <= 1 )
  {
    goto LABEL_47;
  }
  v43 = NumDifferentPhysicalAdapters - 1;
  v30 = 1;
  *(_DWORD *)(v42 + 88) = NumDifferentPhysicalAdapters - 1;
LABEL_48:
  v118 = v30;
  if ( v43 > 0x40 )
  {
    WdLogSingleEntry2(3LL, v29, -1073741811LL);
    v87 = *(_ERESOURCE **)(v35 + 136);
    WdLogGlobalForLineNumber = 2892;
    ExReleaseResourceLite(v87);
    KeLeaveCriticalRegion();
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v126);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v128);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v119);
    v90 = v121 == 0;
    goto LABEL_160;
  }
  v44 = v43 + 1;
  Src = 0LL;
  v124 = 0;
  if ( (unsigned int)v44 <= 4 )
  {
    Src = v123;
    if ( (_DWORD)v44 )
    {
      memset(v123, 0, 8LL * (unsigned int)v44);
    }
    goto LABEL_52;
  }
  v42 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v44;
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v44 >= 8 )
  {
    Src = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v44, 'KgxD');
LABEL_52:
    v124 = v44;
  }
  if ( !Src )
  {
    WdLogSingleEntry0(3LL, v42);
    WdLogGlobalForLineNumber = 2899;
    if ( Src != v123 && Src )
    {
      ExFreePoolWithTag(Src, 0);
    }
    goto LABEL_225;
  }
  v45 = (unsigned int)v44;
  P = 0LL;
  v132 = 0;
  if ( (unsigned int)v44 > 4 )
  {
    v42 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v44;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v44 < 8 )
    {
LABEL_145:
      WdLogSingleEntry0(3LL, v42, v45);
      WdLogGlobalForLineNumber = 2906;
      if ( P != v131 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v132 = 0;
      if ( Src != v123 && Src )
      {
        ExFreePoolWithTag(Src, 0);
      }
      Src = 0LL;
      v124 = 0;
      ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
      KeLeaveCriticalRegion();
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v126);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v128);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v119);
      v81 = v121 == 0;
      goto LABEL_150;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v44, 'KgxD');
    P = Pool2;
  }
  else
  {
    Pool2 = v131;
    P = v131;
    if ( (_DWORD)v44 )
    {
      memset(v131, 0, 8LL * (unsigned int)v44);
      Pool2 = P;
    }
  }
  v132 = v44;
  if ( !Pool2 )
  {
    goto LABEL_145;
  }
  *(_QWORD *)Src = v29;
  if ( v3 )
  {
    *(_QWORD *)P = v3;
  }
  v47 = 0;
  if ( !v30 )
  {
LABEL_61:
    v48 = v124;
    v49 = 0LL;
    v50 = Src;
    Base = 0LL;
    LODWORD(NumOfElements) = 0;
    if ( v124 > 4 )
    {
      v51 = 0;
      if ( 0xFFFFFFFFFFFFFFFFuLL / v124 < 8 )
      {
        goto LABEL_65;
      }
      v49 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v124, 'KgxD');
      Base = v49;
    }
    else
    {
      v49 = v135;
      Base = v135;
      if ( v124 )
      {
        memset(v135, 0, 8LL * v124);
        v49 = Base;
      }
    }
    LODWORD(NumOfElements) = v48;
    v51 = v48;
LABEL_65:
    v137 = 1;
    if ( !v49 )
    {
      goto LABEL_119;
    }
    memmove(v49, v50, 8LL * v51);
    qsort(Base, (unsigned int)NumOfElements, 8uLL, (int (__cdecl *)(const void *, const void *))DxgkComparePointers);
    v52 = Base;
    for ( i = 1LL; i < (unsigned int)NumOfElements; ++i )
    {
      if ( *((_QWORD *)Base + i) == *((_QWORD *)Base + i - 1) )
      {
        goto LABEL_71;
      }
    }
    for ( j = 0LL; j < (unsigned int)NumOfElements; v52 = Base )
    {
      DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v52[j++] + 440LL));
    }
    v137 = 256;
LABEL_71:
    if ( !v52 )
    {
LABEL_119:
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2979;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)&Base);
      if ( P != v131 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v132 = 0;
      if ( Src != v123 && Src )
      {
        ExFreePoolWithTag(Src, 0);
      }
      Src = 0LL;
      v124 = 0;
      ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
      KeLeaveCriticalRegion();
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v126);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v128);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v119);
      if ( !v121 )
      {
        return 3221225495LL;
      }
      v80 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_125;
    }
    v139 = *(DXGADAPTER **)(*(_QWORD *)(v40 + 16) + 16LL);
    v140 = 0;
    _InterlockedAdd64((volatile signed __int64 *)v139 + 3, 1uLL);
    v55 = v139;
    v138 = -1LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v55 + 17, 0);
    _InterlockedAdd((volatile signed __int32 *)v55 + 38, 1u);
    v140 = 1;
    v56 = *(_QWORD *)(v29 + 16);
    v57 = *(volatile signed __int64 **)(*(_QWORD *)(v56 + 16) + 16LL);
    v151 = (DXGADAPTER *)v57;
    v152 = 0;
    v153 = 0LL;
    if ( v57 )
    {
      _InterlockedAdd64(v57 + 3, 1uLL);
      v150 = -1LL;
    }
    v58 = *(_QWORD *)(*(_QWORD *)(v56 + 16) + 16LL);
    v157 = v58;
    v158 = 0;
    v159 = 0LL;
    if ( v58 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v58 + 24), 1uLL);
      v156 = -1LL;
    }
    v160 = v56;
    v161 = 0;
    if ( v152 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v149, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v151 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v151 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v59, (const EVENT_DESCRIPTOR *)"g", v60, 72);
        }
        KeWaitForSingleObject((char *)v151 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v151, v144);
    }
    v61 = v144;
    v153 = 0LL;
    if ( v144 )
    {
      v103 = 2147483646LL;
      v104 = v154;
      v105 = 17LL;
      do
      {
        if ( !v103 )
        {
          goto LABEL_203;
        }
        if ( !*v61 )
        {
          break;
        }
        *v104++ = *v61++;
        --v103;
        --v105;
      }
      while ( v105 );
      if ( v105 )
      {
LABEL_203:
        *v104 = 0;
        v153 = v154;
        goto LABEL_82;
      }
      *(v104 - 1) = 0;
    }
LABEL_82:
    v152 = 1;
    if ( *(_DWORD *)(v160 + 608) == 1 )
    {
      v62 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 16) + 16LL) + 16LL);
      if ( *(int *)(v62 + 2848) >= 0x2000 || *(_BYTE *)(v62 + 3148) )
      {
        v47 = 1;
      }
      if ( (*(_DWORD *)(*(_QWORD *)v125 + 76LL) & 0x20) != 0 )
      {
        v63 = *(struct _D3DDDI_ALLOCATIONLIST **)(*(_QWORD *)v125 + 48LL);
      }
      else
      {
        v63 = *(struct _D3DDDI_ALLOCATIONLIST **)(v29 + 88);
      }
      v64 = *(unsigned int *)(*(_QWORD *)v125 + 20LL);
      v65 = 0LL;
      v125[0] = *(_DWORD *)(*(_QWORD *)v125 + 20LL);
      v145 = 0LL;
      v147 = 0;
      if ( !v47 )
      {
        goto LABEL_93;
      }
      if ( (unsigned int)v64 > 0x20 )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v64 < 8 )
        {
LABEL_226:
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 3019;
          if ( v145 != v146 && v145 )
          {
            ExFreePoolWithTag(v145, 0);
          }
          v145 = 0LL;
          v147 = 0;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v148);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v138);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)&Base);
          if ( P != v131 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v132 = 0;
          if ( Src != v123 && Src )
          {
            ExFreePoolWithTag(Src, 0);
          }
LABEL_225:
          Src = 0LL;
          v124 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v141);
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v126);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v128);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v119);
          v81 = v121 == 0;
LABEL_150:
          if ( v81 )
          {
            return 3221225495LL;
          }
          v80 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_125:
          if ( !v80 )
          {
            McTemplateK0q_EtwWriteTransfer(v78, &EventProfilerExit, v79, v119);
          }
          return 3221225495LL;
        }
        v65 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v64, 'KgxD');
        v145 = v65;
      }
      else
      {
        v65 = v146;
        v145 = v146;
        if ( (_DWORD)v64 )
        {
          memset(v146, 0, 8LL * (unsigned int)v64);
          v65 = v145;
        }
      }
      v147 = v64;
      if ( v65 )
      {
        v66 = DxgkReferenceAllocationList(v125, v63, (struct DXGALLOCATION **)v65, 0LL);
        if ( v66 < 0 )
        {
LABEL_96:
          if ( v47 )
          {
            v68 = v125[0];
            for ( k = 0LL; (unsigned int)k < v68; k = (unsigned int)(k + 1) )
            {
              v70 = (_EX_RUNDOWN_REF *)*((_QWORD *)v65 + k);
              if ( v70 )
              {
                ExReleaseRundownProtection(v70 + 11);
              }
            }
          }
          if ( v66 < 0 )
          {
            if ( v66 == -1073741811 || v66 == -1073741592 )
            {
              WdLogSingleEntry3(2LL, v66, v29, v10);
              WdLogGlobalForLineNumber = 3055;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"0x%I64x RenderKm failed 0x%I64x 0x%I64x",
                v66,
                v29,
                v10,
                0LL,
                0LL);
            }
            else if ( v66 == -1071775482 )
            {
              WdLogSingleEntry3(4LL, -1071775482LL, v29, v10);
              WdLogGlobalForLineNumber = 3061;
            }
            else if ( v66 != -1071774910 )
            {
              WdLogSingleEntry3(4LL, v66, v29, v10);
              WdLogGlobalForLineNumber = 3067;
            }
          }
          if ( v145 != v146 && v145 )
          {
            ExFreePoolWithTag(v145, 0);
          }
          v145 = 0LL;
          v147 = 0;
          COREACCESS::~COREACCESS((COREACCESS *)v155);
          COREACCESS::~COREACCESS((COREACCESS *)v149);
          if ( v140 )
          {
            v71 = (unsigned __int64 *)((char *)v139 + 136);
            v140 = 0;
            _InterlockedDecrement((volatile signed __int32 *)v139 + 38);
            ExReleasePushLockSharedEx(v71, 0);
            KeLeaveCriticalRegion();
            DXGADAPTER::ReleaseReference(v139);
          }
          v72 = Base;
          if ( Base )
          {
            if ( HIBYTE(v137) )
            {
              if ( !(_BYTE)v137 )
              {
                for ( m = 0LL; m < (unsigned int)NumOfElements; v72 = Base )
                {
                  v74 = v72[m];
                  *(_QWORD *)(v74 + 448) = 0LL;
                  ExReleasePushLockExclusiveEx((PULONG_PTR)(v74 + 440), 0);
                  KeLeaveCriticalRegion();
                  ++m;
                }
              }
            }
          }
          if ( v72 != (_QWORD *)v135 && v72 )
          {
            ExFreePoolWithTag(v72, 0);
          }
          Base = 0LL;
          LODWORD(NumOfElements) = 0;
          if ( P != v131 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v132 = 0;
          if ( Src != v123 && Src )
          {
            ExFreePoolWithTag(Src, 0);
          }
          Src = 0LL;
          v124 = 0;
          ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
          KeLeaveCriticalRegion();
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v126);
          DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v128);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v119);
          if ( v121 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v75, &EventProfilerExit, v76, v119);
            }
          }
          return (unsigned int)v66;
        }
LABEL_93:
        if ( v118 )
        {
          v67 = DXGCONTEXT::RenderKmLda(
                  v133,
                  (struct COREDEVICEACCESS *)v148,
                  (struct DXGCONTEXT **)Src,
                  (struct DXGALLOCATION **)v65,
                  (struct DXGHWQUEUE **)P);
        }
        else
        {
          v67 = DXGCONTEXT::Render(
                  (DXGCONTEXT *)v29,
                  v133,
                  (struct COREDEVICEACCESS *)v148,
                  (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v138,
                  (struct DXGCONTEXT **)Src,
                  (struct DXGALLOCATION **)v65,
                  (struct DXGHWQUEUE **)P);
        }
        v66 = v67;
        goto LABEL_96;
      }
      goto LABEL_226;
    }
    COREACCESS::Release((COREACCESS *)v149);
    if ( v161 )
    {
      COREACCESS::Release((COREACCESS *)v155);
    }
    v83 = -1073741130;
    WdLogSingleEntry3(4LL, -1073741130LL, v29, v10);
    WdLogGlobalForLineNumber = 2992;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v148);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v138);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)&Base);
    if ( P != v131 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v132 = 0;
    if ( Src != v123 && Src )
    {
      ExFreePoolWithTag(Src, 0);
    }
    Src = 0LL;
    v124 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v141);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v126);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v128);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v119);
    if ( v121 )
    {
      v86 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_156:
      if ( !v86 )
      {
        McTemplateK0q_EtwWriteTransfer(v84, &EventProfilerExit, v85, v119);
      }
      return v83;
    }
    return v83;
  }
  v95 = Src;
  v96 = 0;
  v97 = 0;
  v98 = (__int64 *)(v143 + 496);
  v99 = *(__int64 **)(v143 + 496);
  while ( v99 != v98 && v99 )
  {
    v100 = *((unsigned int *)v99 + 97);
    if ( (unsigned int)v100 >= (unsigned int)v44 )
    {
      WdLogSingleEntry1(2LL, v29);
      v117 = L"0x%I64x fails as context physical adapter index is invalid";
      WdLogGlobalForLineNumber = 2938;
      goto LABEL_215;
    }
    if ( ((1 << v100) & v96) != 0 )
    {
      WdLogSingleEntry1(2LL, v29);
      v117 = L"0x%I64x fails as context for the same physical adapter is specified";
      WdLogGlobalForLineNumber = 2945;
      goto LABEL_215;
    }
    v96 |= 1 << v100;
    v95[v100] = v99;
    if ( (v99[49] & 0x10) != 0 )
    {
      v101 = 0LL;
      if ( (__int64 *)v99[50] != v99 + 50 )
      {
        v101 = v99[50];
      }
      if ( (unsigned int)v100 >= v132 )
      {
        v102 = P;
      }
      else
      {
        v102 = (char *)P + 8 * v100;
      }
      *v102 = v101;
    }
    v99 = (__int64 *)*v99;
    ++v97;
  }
  if ( v97 == (_DWORD)v44 )
  {
    v40 = v143;
    v47 = 0;
    goto LABEL_61;
  }
  WdLogSingleEntry1(2LL, v29);
  v117 = L"0x%I64x fails as to few contexts are in the device";
  WdLogGlobalForLineNumber = 2968;
LABEL_215:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v117, v29, 0LL, 0LL, 0LL, 0LL);
  if ( P != v131 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v132 = 0;
  if ( Src != v123 && Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  Src = 0LL;
  v124 = 0;
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v141);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v126);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)&v128);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v119);
  v90 = v121 == 0;
LABEL_160:
  if ( !v90 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v88, &EventProfilerExit, v89, v119);
  }
  return 3221225485LL;
}
