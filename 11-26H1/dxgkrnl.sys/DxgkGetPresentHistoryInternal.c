/*
 * XREFs of DxgkGetPresentHistoryInternal
 * Callers:
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 *     DxgkCleanupPresentHistoryInternal
 *     DxgkGetPresentHistory
 * Callees:
 *     ??0CIFlipPresentHistoryTokenFlipManager@@QEAA@PEBU_D3DKMT_FLIPMANAGER_PRESENTHISTORYTOKEN@@@Z
 *     ??0CIFlipPresentHistoryTokenRedirectedFlip@@QEAA@PEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@@Z
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReadPresentHistory@DXGPRESENTHISTORYTOKENQUEUE@@QEAAJEPEAIPEAUPRESENTHISTORYBUFFERENTRY@@PEAUPRESENTHISTORYBITS@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RetirePresentHistory@DXGPRESENTHISTORYTOKENQUEUE@@QEAAJI@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqqxdqp_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkGetPresentHistoryInternal(char *Source, int a2, __int64 a3)
{
  unsigned __int32 v5; // r12d
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // rsi
  struct DXGPROCESS *v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // r9d
  struct DXGADAPTER *v16; // rsi
  int PairingAdapters; // eax
  __int64 v18; // r14
  struct DXGADAPTER *v19; // r14
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rbx
  PULONG_PTR v23; // rsi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // r9d
  __int64 v28; // rax
  unsigned int ProcessSessionId; // eax
  PRKSEMAPHORE *v30; // r15
  DXGGLOBAL *v31; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  struct DXGSESSIONDATA *v33; // r13
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // r9d
  char *v39; // r14
  char *v40; // rbx
  unsigned int v41; // esi
  unsigned int v42; // edi
  unsigned __int64 v43; // rdx
  __int64 v44; // rdi
  _DWORD *v45; // r14
  unsigned int v46; // eax
  int v47; // eax
  unsigned int v48; // eax
  const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rsi
  __int64 v53; // rdi
  unsigned int v54; // ebx
  __int64 v55; // rax
  LONG v56; // eax
  char *v57; // r14
  int v58; // eax
  LONG v59; // r14d
  __int64 v60; // rsi
  _SLIST_HEADER *v61; // r15
  int *v62; // rbx
  const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *v63; // rdx
  __int64 v64; // rdi
  int v65; // eax
  char v66; // di
  int v67; // edx
  __int64 v68; // r8
  __int64 v69; // rcx
  int v70; // r10d
  int v71; // r9d
  __int64 v72; // rcx
  __int64 v73; // r8
  unsigned int v75; // eax
  __int64 v76; // rsi
  unsigned __int64 *v77; // rbx
  __int64 v78; // rsi
  __int64 v79; // rcx
  __int64 v80; // r8
  bool v81; // zf
  __int64 v82; // rcx
  __int64 v83; // r8
  unsigned int v84; // eax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v86; // rdi
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  char *v90; // r14
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // rcx
  __int64 v94; // r8
  unsigned __int64 *v95; // [rsp+28h] [rbp-1A0h]
  unsigned __int8 v96[8]; // [rsp+30h] [rbp-198h]
  __int64 v97; // [rsp+40h] [rbp-188h]
  __int64 v98; // [rsp+48h] [rbp-180h]
  _DWORD Size[5]; // [rsp+64h] [rbp-164h] BYREF
  unsigned int v100; // [rsp+78h] [rbp-150h]
  LONG Adjustment; // [rsp+7Ch] [rbp-14Ch] BYREF
  struct DXGADAPTER *v102; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v103; // [rsp+88h] [rbp-140h] BYREF
  int v104; // [rsp+90h] [rbp-138h] BYREF
  __int64 v105; // [rsp+98h] [rbp-130h]
  char v106; // [rsp+A0h] [rbp-128h]
  int i; // [rsp+A8h] [rbp-120h]
  int Sourcea; // [rsp+ACh] [rbp-11Ch] BYREF
  DXGPRESENTHISTORYTOKENQUEUE *v109; // [rsp+B0h] [rbp-118h]
  __int64 v110; // [rsp+B8h] [rbp-110h] BYREF
  char v111; // [rsp+C0h] [rbp-108h]
  int v112; // [rsp+C8h] [rbp-100h]
  DXGADAPTER *v113; // [rsp+D0h] [rbp-F8h] BYREF
  __int64 v114; // [rsp+E0h] [rbp-E8h] BYREF
  char v115; // [rsp+E8h] [rbp-E0h]
  struct DXGPROCESS *v116; // [rsp+F0h] [rbp-D8h]
  char *v117; // [rsp+F8h] [rbp-D0h]
  unsigned __int64 v118; // [rsp+100h] [rbp-C8h] BYREF
  char v119[8]; // [rsp+108h] [rbp-C0h] BYREF
  PULONG_PTR PushLock; // [rsp+110h] [rbp-B8h]
  int v121; // [rsp+118h] [rbp-B0h]
  __int128 Destination; // [rsp+120h] [rbp-A8h] BYREF
  __int128 v123; // [rsp+130h] [rbp-98h]
  int v124; // [rsp+140h] [rbp-88h]
  struct DXGADAPTER *v125; // [rsp+148h] [rbp-80h]
  _BYTE v126[16]; // [rsp+150h] [rbp-78h] BYREF
  DXGADAPTER *v127; // [rsp+160h] [rbp-68h]
  char v128; // [rsp+168h] [rbp-60h]
  __int64 v129; // [rsp+170h] [rbp-58h]

  v112 = a2;
  v117 = Source;
  v104 = -1;
  v5 = 0;
  v105 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v106 = 1;
    v104 = 2060;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2060);
    }
  }
  else
  {
    v106 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v104, 2060);
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v11 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v11 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v11 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
      v11 = v10;
    }
  }
  v102 = v11;
  if ( !v11 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 189;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v104);
    v81 = v106 == 0;
    goto LABEL_145;
  }
  if ( (*((_DWORD *)v11 + 102) & 4) != 0 )
  {
    DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)&v110, v11);
    if ( v111 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v110, 0LL, 0LL);
      WdLogGlobalForLineNumber = 666;
    }
    v12 = v110;
    KeEnterCriticalRegion();
    if ( *(struct _KTHREAD **)(v12 + 24) == KeGetCurrentThread() )
    {
      if ( *(int *)(v12 + 32) <= 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 504;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 504LL, 0LL, 0LL, 0LL, 0LL);
      }
      ++*(_DWORD *)(v12 + 32);
    }
    else
    {
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 8), 0) )
      {
        if ( bTracingEnabled )
        {
          v15 = *(_DWORD *)(v12 + 36);
          if ( v15 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v13, (const EVENT_DESCRIPTOR *)"g", v14, v15);
          }
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v12 + 16));
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 8), 0);
      }
      if ( *(_QWORD *)(v12 + 24) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 530;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 530LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( *(_DWORD *)(v12 + 32) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 531;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 531LL, 0LL, 0LL, 0LL, 0LL);
      }
      *(_QWORD *)(v12 + 24) = KeGetCurrentThread();
      *(_DWORD *)(v12 + 32) = 1;
    }
    v111 = 1;
    Destination = 0LL;
    v123 = 0LL;
    if ( a2 )
    {
      v103 = 0;
      RtlCopyFromUser(&Destination, Source, 0x20uLL);
      RtlCopyToUser(Source + 24, &v103, 4uLL);
      RtlCopyToUser(Source + 8, &v103, 4uLL);
    }
    else
    {
      Destination = *(_OWORD *)Source;
      v123 = *((_OWORD *)Source + 1);
      *((_DWORD *)Source + 6) = 0;
      *((_DWORD *)Source + 2) = 0;
    }
    if ( !(_QWORD)v123 )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 249;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"NULL present history pointer, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
LABEL_144:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v110);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v104);
      v81 = v106 == 0;
LABEL_145:
      if ( v81 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
      {
        return 3221225485LL;
      }
      goto LABEL_171;
    }
    v102 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v113, Destination, v11, &v102, 1);
    v16 = v102;
    if ( !v102 )
    {
      WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
      WdLogGlobalForLineNumber = 263;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hAdapter (0x%I64x) specified, returning 0x%I64x",
        (unsigned int)Destination,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
LABEL_142:
      if ( v113 )
      {
        DXGADAPTER::ReleaseReference(v113);
      }
      goto LABEL_144;
    }
    v102 = 0LL;
    PairingAdapters = DxgkpGetPairingAdapters(v16, 0, &v102, &v118, 0LL, 0LL, 0);
    v18 = PairingAdapters;
    if ( PairingAdapters < 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)v16, PairingAdapters);
      WdLogGlobalForLineNumber = 282;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get pairing adapters from adapter 0x%I64x for DxgkGetPresentHistory (Status = 0x%I64x)!",
        (__int64)v16,
        v18,
        0LL,
        0LL,
        0LL);
      if ( v113 )
      {
        DXGADAPTER::ReleaseReference(v113);
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v110);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v104);
      if ( v106 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v82, &EventProfilerExit, v83, v104);
      }
      return (unsigned int)v18;
    }
    else
    {
      v19 = v102;
      v125 = v102;
      if ( !v102 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 287;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pRenderAdapter != NULL", 287LL, 0LL, 0LL, 0LL, 0LL);
      }
      COREACCESS::COREACCESS((COREACCESS *)v126, v19);
      if ( v128 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v126, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7735;
      }
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v127 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v127 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v20, (const EVENT_DESCRIPTOR *)"g", v21, 72);
          }
          KeWaitForSingleObject((char *)v127 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v127, 0LL);
      }
      v129 = 0LL;
      v128 = 1;
      DXGADAPTER::ReleaseReference(v19);
      if ( !*((_QWORD *)v19 + 405) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 299;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pRenderAdapter->IsRenderAdapter()",
          299LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      Adjustment = 0;
      Sourcea = 0;
      Size[0] = 0;
      v22 = *((_QWORD *)v19 + 405);
      DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v119, (struct _KTHREAD **)(v22 + 976), 0);
      v23 = PushLock;
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx(v23, 0) )
      {
        if ( bTracingEnabled )
        {
          v27 = *((_DWORD *)v23 + 6);
          if ( v27 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v25, (const EVENT_DESCRIPTOR *)"g", v26, v27);
          }
        }
        ExAcquirePushLockSharedEx(v23, 0);
      }
      _InterlockedIncrement((volatile signed __int32 *)v23 + 4);
      v121 = 1;
      v28 = PsGetCurrentProcess(v25, v24);
      ProcessSessionId = PsGetProcessSessionId(v28);
      if ( ProcessSessionId < *(_DWORD *)(v22 + 1008) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v22 + 1016) + 8LL * ProcessSessionId) )
        {
          _mm_lfence();
          v30 = *(PRKSEMAPHORE **)(*(_QWORD *)(v22 + 1016) + 8LL * ProcessSessionId);
          v118 = (unsigned __int64)v30;
          if ( v30 )
          {
            v31 = DXGGLOBAL::GetGlobal();
            SessionData = DXGGLOBAL::GetSessionData(v31);
            v33 = SessionData;
            if ( SessionData )
            {
              v116 = v11;
              v109 = (DXGPRESENTHISTORYTOKENQUEUE *)v30;
              DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v114, (struct DXGSESSIONDATA *)((char *)SessionData + 16), 0);
              if ( v115 )
              {
                WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v114, 0LL, 0LL);
                WdLogGlobalForLineNumber = 666;
              }
              v34 = v114;
              KeEnterCriticalRegion();
              if ( *(struct _KTHREAD **)(v34 + 24) == KeGetCurrentThread() )
              {
                if ( *(int *)(v34 + 32) <= 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 504;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"m_OwnerAcquireCount > 0",
                    504LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                ++*(_DWORD *)(v34 + 32);
              }
              else
              {
                if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v34 + 8), 0) )
                {
                  if ( bTracingEnabled )
                  {
                    v38 = *(_DWORD *)(v34 + 36);
                    if ( v38 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                    {
                      McTemplateK0q_EtwWriteTransfer(v36, (const EVENT_DESCRIPTOR *)"g", v37, v38);
                    }
                  }
                  _InterlockedIncrement64((volatile signed __int64 *)(v34 + 16));
                  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v34 + 8), 0);
                }
                if ( *(_QWORD *)(v34 + 24) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 530;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"NULL == m_OwningThread",
                    530LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                if ( *(_DWORD *)(v34 + 32) )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 531;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"0 == m_OwnerAcquireCount",
                    531LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                *(_QWORD *)(v34 + 24) = KeGetCurrentThread();
                *(_DWORD *)(v34 + 32) = 1;
              }
              v115 = 1;
              v39 = (char *)v33 + 64;
              v40 = (char *)v33 + 16448;
              v102 = (struct DXGADAPTER *)v123;
              v41 = DWORD1(Destination);
              v100 = DWORD1(Destination);
              v103 = 2048;
              if ( (int)DXGPRESENTHISTORYTOKENQUEUE::ReadPresentHistory(
                          (KSPIN_LOCK *)v30,
                          v35,
                          &v103,
                          (struct DXGSESSIONDATA *)((char *)v33 + 64),
                          (struct DXGSESSIONDATA *)((char *)v33 + 16448)) < 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 367;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"NT_SUCCESS(Status)",
                  367LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v42 = 0;
              for ( i = 0; ; v42 = i )
              {
                v43 = 0x140000000uLL;
                if ( v5 >= v103 )
                {
LABEL_88:
                  Adjustment = v5;
                  DXGPRESENTHISTORYTOKENQUEUE::RetirePresentHistory((DXGPRESENTHISTORYTOKENQUEUE *)v30, 0);
                  if ( v112 )
                  {
                    v90 = v117;
                    RtlCopyToUser(v117 + 24, &Adjustment, 4uLL);
                    if ( Adjustment || !Size[0] )
                    {
                      RtlCopyToUser(v90 + 8, &Sourcea, 4uLL);
                    }
                    else
                    {
                      RtlCopyToUser(v90 + 8, Size, 4uLL);
                      v42 = -1073741789;
                      i = -1073741789;
                      v124 = -1073741789;
                    }
                  }
                  else
                  {
                    v56 = Adjustment;
                    v57 = v117;
                    *((_DWORD *)v117 + 6) = Adjustment;
                    if ( v56 || (v58 = Size[0]) == 0 )
                    {
                      v58 = Sourcea;
                    }
                    else
                    {
                      v42 = -1073741789;
                      i = -1073741789;
                    }
                    *((_DWORD *)v57 + 2) = v58;
                  }
                  v59 = Adjustment;
                  if ( Adjustment )
                  {
                    v60 = 0LL;
                    v61 = (_SLIST_HEADER *)(v30 + 6);
                    do
                    {
                      v62 = (int *)*((_QWORD *)v33 + v60 + 8);
                      if ( (*v62 == 2
                         || *v62 == 9
                         && (v86 = *((_QWORD *)v62 + 2)) != 0
                         && (v62[8] & 4) != 0
                         && (KeEnterCriticalRegion(),
                             ExAcquirePushLockSharedEx((PULONG_PTR)(v86 + 88), 0),
                             v109 = *(DXGPRESENTHISTORYTOKENQUEUE **)(v86 + 112),
                             CPushLock::ReleaseLock((PULONG_PTR)(v86 + 88)),
                             v109)
                         && (*((_DWORD *)v109 + 8) || *((_DWORD *)v109 + 9))
                         && *((_QWORD *)v109 + 6))
                        && (*((_BYTE *)v33 + v60 + 16448) & 1) != 0 )
                      {
                        v63 = (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)(v62 + 4);
                        *(_OWORD *)&Size[1] = 0LL;
                        if ( *v62 == 2 )
                        {
                          CIFlipPresentHistoryTokenRedirectedFlip::CIFlipPresentHistoryTokenRedirectedFlip(
                            (CIFlipPresentHistoryTokenRedirectedFlip *)&Size[1],
                            v63);
                        }
                        else if ( *v62 == 9 )
                        {
                          CIFlipPresentHistoryTokenFlipManager::CIFlipPresentHistoryTokenFlipManager(
                            (CIFlipPresentHistoryTokenFlipManager *)&Size[1],
                            (const struct _D3DKMT_FLIPMANAGER_PRESENTHISTORYTOKEN *)v63);
                        }
                        v64 = *(_QWORD *)&Size[1];
                        v65 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)&Size[1] + 296LL))(&Size[1]);
                        (*(void (__fastcall **)(_DWORD *, _QWORD))(v64 + 304))(&Size[1], (unsigned int)(v65 + 1));
                        if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)&Size[1] + 296LL))(&Size[1]) >= 2 )
                        {
                          v66 = 1;
                        }
                        else
                        {
                          v66 = 0;
                          (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)&Size[1] + 368LL))(&Size[1]);
                        }
                        (**(void (__fastcall ***)(_DWORD *, __int64))&Size[1])(&Size[1], 1LL);
                      }
                      else
                      {
                        v66 = 1;
                      }
                      if ( v66 )
                      {
                        if ( bTracingEnabled )
                        {
                          if ( v62 )
                          {
                            v67 = *v62;
                            v68 = (unsigned int)v62[1];
                            if ( *v62 == 2 )
                            {
                              v69 = *((_QWORD *)v62 + 3);
                            }
                            else if ( v67 == 3 )
                            {
LABEL_158:
                              v69 = *((_QWORD *)v62 + 2);
                            }
                            else
                            {
                              switch ( v67 )
                              {
                                case 1:
                                case 4:
                                case 5:
                                case 6:
                                case 7:
                                case 8:
                                  goto LABEL_158;
                                default:
                                  v69 = 0LL;
                                  break;
                              }
                            }
                            if ( v67 == 2 )
                            {
                              v70 = v62[15];
                            }
                            else if ( v67 == 9 )
                            {
                              v70 = v62[8];
                            }
                            else if ( v67 == 6 )
                            {
                              v70 = v62[6];
                            }
                            else
                            {
                              v70 = 0;
                            }
                            if ( v67 == 2 )
                            {
                              v71 = v62[199];
                            }
                            else
                            {
                              v71 = 0;
                            }
                          }
                          else
                          {
                            v67 = 0;
                            v69 = 0LL;
                            v70 = 0;
                            v71 = 0;
                            v68 = 0LL;
                          }
                          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                          {
                            LODWORD(v98) = v71;
                            LODWORD(v97) = v70;
                            *(_DWORD *)v96 = v68;
                            LODWORD(v95) = v67;
                            McTemplateK0ppqqxdqp_EtwWriteTransfer(
                              v69,
                              &EventRetirePresentHistory,
                              v68,
                              v125,
                              v62,
                              v95,
                              *(_QWORD *)v96,
                              v69,
                              v97,
                              v98,
                              0LL);
                          }
                        }
                        ExpInterlockedPushEntrySList(v61, (PSLIST_ENTRY)v62 - 1);
                      }
                      else
                      {
                        --v59;
                      }
                      v60 = (unsigned int)(v60 + 1);
                    }
                    while ( (unsigned int)v60 < Adjustment );
                    v30 = (PRKSEMAPHORE *)v118;
                    v42 = i;
                  }
                  DXGPRESENTHISTORYTOKENQUEUE::RetirePresentHistory((DXGPRESENTHISTORYTOKENQUEUE *)v30, Adjustment);
                  if ( v59 )
                  {
                    KeReleaseSemaphore(v30[8], 0, v59, 0);
                  }
                  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v114);
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v119);
                  COREACCESS::~COREACCESS((COREACCESS *)v126);
                  if ( v113 )
                  {
                    DXGADAPTER::ReleaseReference(v113);
                  }
                  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v110);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v104);
                  if ( v106 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                  {
                    McTemplateK0q_EtwWriteTransfer(v72, &EventProfilerExit, v73, v104);
                  }
                  return v42;
                }
                v44 = v5;
                v45 = *(_DWORD **)&v39[8 * v5];
                if ( *v45 != 2 )
                {
                  break;
                }
                v46 = v45[203];
                if ( v46 > 0x10 )
                {
                  WdLogSingleEntry0(1LL, 0x140000000uLL);
                  WdLogGlobalForLineNumber = 63;
                  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 63LL, 0LL, 0LL, 0LL, 0LL);
LABEL_187:
                  v48 = 0;
                  goto LABEL_70;
                }
                v47 = 16 * v46 + 823;
LABEL_69:
                v48 = v47 & 0xFFFFFFF8;
LABEL_70:
                Size[0] = v48;
                if ( !v48 )
                {
                  WdLogSingleEntry0(1LL, v43);
                  WdLogGlobalForLineNumber = 377;
                  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"TokenSize > 0", 377LL, 0LL, 0LL, 0LL, 0LL);
                  v48 = 0;
                }
                if ( v48 > v41 )
                {
                  v42 = 261;
                  i = 261;
                  goto LABEL_88;
                }
                v45[1] = v48;
                if ( *v45 == 2 )
                {
                  goto LABEL_74;
                }
                if ( *v45 == 9 )
                {
                  v76 = *((_QWORD *)v45 + 2);
                  if ( v76 && (v45[8] & 4) != 0 )
                  {
                    KeEnterCriticalRegion();
                    v77 = (unsigned __int64 *)(v76 + 88);
                    ExAcquirePushLockSharedEx((PULONG_PTR)(v76 + 88), 0);
                    v78 = *(_QWORD *)(v76 + 112);
                    CPushLock::ReleaseLock(v77);
                    if ( !v78 || !*(_DWORD *)(v78 + 32) && !*(_DWORD *)(v78 + 36) )
                    {
                      goto LABEL_79;
                    }
                    v40 = (char *)v33 + 16448;
                    if ( *(_QWORD *)(v78 + 48) )
                    {
LABEL_74:
                      v49 = (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)(v45 + 4);
                      *(_OWORD *)&Size[1] = 0LL;
                      if ( *v45 == 2 )
                      {
                        CIFlipPresentHistoryTokenRedirectedFlip::CIFlipPresentHistoryTokenRedirectedFlip(
                          (CIFlipPresentHistoryTokenRedirectedFlip *)&Size[1],
                          v49);
                      }
                      else if ( *v45 == 9 )
                      {
                        CIFlipPresentHistoryTokenFlipManager::CIFlipPresentHistoryTokenFlipManager(
                          (CIFlipPresentHistoryTokenFlipManager *)&Size[1],
                          (const struct _D3DKMT_FLIPMANAGER_PRESENTHISTORYTOKEN *)v49);
                      }
                      v50 = (unsigned __int8)v40[v5];
                      if ( (v50 & 1) != 0 )
                      {
                        LOBYTE(v50) = 1;
                        (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)&Size[1] + 272LL))(&Size[1], v50);
                        (*(void (__fastcall **)(_DWORD *, bool))(*(_QWORD *)&Size[1] + 280LL))(
                          &Size[1],
                          (v40[v5] & 2) != 0);
                      }
                      else
                      {
                        LOBYTE(v50) = (v50 & 4) != 0;
                        (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)&Size[1] + 288LL))(&Size[1], v50);
                        if ( (v40[v5] & 8) != 0 )
                        {
                          LOBYTE(v51) = 1;
                          (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)&Size[1] + 232LL))(&Size[1], v51);
                        }
                      }
                      LOBYTE(v51) = (v40[v5] & 0x60) == 64;
                      (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)&Size[1] + 312LL))(&Size[1], v51);
                      v52 = *((_QWORD *)v45 + 1);
                      v53 = *(_QWORD *)(*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)&Size[1] + 16LL))(&Size[1]);
                      v54 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)&Size[1] + 336LL))(&Size[1]);
                      v55 = (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)&Size[1] + 104LL))(&Size[1]);
                      WdLogSingleEntry5(8LL, (__int64)v45, v55, v54, v53, v52);
                      WdLogGlobalForLineNumber = 417;
                      (**(void (__fastcall ***)(_DWORD *, __int64))&Size[1])(&Size[1], 1LL);
                      v44 = v5;
LABEL_79:
                      v40 = (char *)v33 + 16448;
                    }
                  }
                  v41 = v100;
                }
                if ( *v45 == 9 )
                {
                  v45[8] ^= ((unsigned __int8)v45[8] ^ ((unsigned __int8)v40[v44] >> 4)) & 1;
                }
                if ( v112 )
                {
                  RtlCopyToUser(v102, v45, Size[0]);
                }
                else
                {
                  memmove(v102, v45, Size[0]);
                }
                if ( (v40[v44] & 1) != 0 && *v45 == 2 )
                {
                  if ( (v45[15] & 0x2000) == 0 )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 451;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"pToken->Token.Flip.Flags.IndependentFlip",
                      451LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  if ( (unsigned int)((int)(v45[15] << 16) >> 30) > 1 )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 452;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"pToken->Token.Flip.Flags.IndependentFlipStage == D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE_FLIP_SUBM"
                       "ITTED || pToken->Token.Flip.Flags.IndependentFlipStage == D3DKMT_FLIPMODEL_INDEPENDENT_FLIP_STAGE_FLIP_COMPLETE",
                      452LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  v45[15] = (((__int16)v45[15] & 0xFFFFC000) + 0x4000) ^ ((((__int16)v45[15] & 0xFFFFC000) + 0x4000) ^ v45[15]) & 0xFFFF3FFF;
                }
                v102 = (struct DXGADAPTER *)((char *)v102 + Size[0]);
                Sourcea += Size[0];
                v41 -= Size[0];
                v100 = v41;
                ++v5;
                v39 = (char *)v33 + 64;
              }
              switch ( *v45 )
              {
                case 1:
                  v75 = v45[14];
                  if ( v75 <= 0x10 )
                  {
                    v47 = 16 * v75 + 67;
                    goto LABEL_69;
                  }
                  WdLogSingleEntry0(1LL, 0x140000000uLL);
                  WdLogGlobalForLineNumber = 53;
                  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 53LL, 0LL, 0LL, 0LL, 0LL);
                  goto LABEL_187;
                case 3:
                  v84 = v45[10];
                  if ( v84 <= 0x10 )
                  {
                    v47 = 16 * v84 + 51;
                    goto LABEL_69;
                  }
                  WdLogSingleEntry0(1LL, 0x140000000uLL);
                  WdLogGlobalForLineNumber = 73;
                  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 73LL, 0LL, 0LL, 0LL, 0LL);
                  break;
                case 4:
                case 5:
                case 7:
                case 8:
                  v47 = 31;
                  goto LABEL_69;
                case 9:
                  v47 = 47;
                  goto LABEL_69;
                default:
                  WdLogSingleEntry0(1LL, 0x140000000uLL);
                  WdLogGlobalForLineNumber = 96;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"Unknown type for present history token is found in queue.",
                    96LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v47 = 7;
                  goto LABEL_69;
              }
              goto LABEL_187;
            }
            CurrentProcessSessionId = PsGetCurrentProcessSessionId();
            WdLogSingleEntry1(4LL, CurrentProcessSessionId);
            WdLogGlobalForLineNumber = 343;
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v119);
            COREACCESS::~COREACCESS((COREACCESS *)v126);
            goto LABEL_142;
          }
        }
      }
      WdLogSingleEntry1(4LL, (__int64)v19);
      WdLogGlobalForLineNumber = 322;
      if ( *((_DWORD *)v19 + 50) == 1 )
      {
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v119);
        COREACCESS::~COREACCESS((COREACCESS *)v126);
        if ( v113 )
        {
          DXGADAPTER::ReleaseReference(v113);
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v110);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v104);
        if ( !v106 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
        {
          return 3221225485LL;
        }
LABEL_171:
        McTemplateK0q_EtwWriteTransfer(v79, &EventProfilerExit, v80, v104);
        return 3221225485LL;
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v119);
      COREACCESS::~COREACCESS((COREACCESS *)v126);
      if ( v113 )
      {
        DXGADAPTER::ReleaseReference(v113);
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v110);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v104);
      if ( v106 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v93, &EventProfilerExit, v94, v104);
      }
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)v11, -1073741790LL);
    WdLogGlobalForLineNumber = 201;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v104);
    if ( v106 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v91, &EventProfilerExit, v92, v104);
    }
    return 3221225506LL;
  }
}
