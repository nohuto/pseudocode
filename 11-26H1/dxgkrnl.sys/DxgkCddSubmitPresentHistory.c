/*
 * XREFs of ?DxgkCddSubmitPresentHistory@@YAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddSubmitPresentHistory(__int64 a1, struct _D3DKMT_PRESENTHISTORYTOKEN *a2, char *a3)
{
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r14
  unsigned __int64 *v10; // rsi
  unsigned int v11; // eax
  unsigned int v12; // r12d
  __int64 v13; // rbx
  unsigned int v14; // edx
  __int64 v15; // rdx
  signed __int64 v16; // rcx
  __int64 v17; // rdi
  signed __int64 v18; // rax
  signed __int64 v19; // rtt
  unsigned __int64 *v20; // rcx
  __int64 v21; // rsi
  _KEVENT *v22; // rbx
  DXGADAPTER *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  char *v27; // r15
  int v28; // eax
  unsigned int v29; // ebx
  unsigned __int64 *v30; // rcx
  unsigned __int64 *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 CurrentProcess; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  bool v41; // zf
  unsigned __int64 *v42; // rcx
  unsigned __int64 *v43; // rcx
  __int64 v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // r8
  int v51; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v52; // [rsp+68h] [rbp-98h]
  char v53; // [rsp+70h] [rbp-90h]
  unsigned int v54; // [rsp+78h] [rbp-88h]
  unsigned __int64 v55; // [rsp+80h] [rbp-80h] BYREF
  DXGADAPTER *v56; // [rsp+88h] [rbp-78h]
  char v57; // [rsp+90h] [rbp-70h]
  _BYTE v58[8]; // [rsp+98h] [rbp-68h] BYREF
  PULONG_PTR v59; // [rsp+A0h] [rbp-60h]
  int v60; // [rsp+A8h] [rbp-58h]
  __int64 v61; // [rsp+B0h] [rbp-50h] BYREF
  char v62; // [rsp+B8h] [rbp-48h]
  _BYTE v63[8]; // [rsp+C0h] [rbp-40h] BYREF
  PULONG_PTR PushLock; // [rsp+C8h] [rbp-38h]
  int v65; // [rsp+D0h] [rbp-30h]
  char *v66; // [rsp+D8h] [rbp-28h]
  union _LARGE_INTEGER v67; // [rsp+E0h] [rbp-20h] BYREF
  struct _D3DKMT_PRESENTHISTORYTOKEN *v68; // [rsp+E8h] [rbp-18h]
  DXGADAPTER *v69; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v70[8]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v71; // [rsp+100h] [rbp+0h]
  __int64 v72; // [rsp+108h] [rbp+8h]
  char v73; // [rsp+110h] [rbp+10h]
  __int64 v74; // [rsp+118h] [rbp+18h]
  _BYTE v75[8]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v76; // [rsp+140h] [rbp+40h]
  __int64 v77; // [rsp+148h] [rbp+48h]
  char v78; // [rsp+150h] [rbp+50h]
  __int64 v79; // [rsp+158h] [rbp+58h]
  __int64 v80; // [rsp+178h] [rbp+78h]
  char v81; // [rsp+180h] [rbp+80h]

  v66 = a3;
  v3 = a1;
  v68 = a2;
  v54 = a1;
  v51 = -1;
  v52 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v53 = 1;
    v51 = 3036;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 3036);
    }
  }
  else
  {
    v53 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v51, 3036);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v9 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 3094;
    v38 = PsGetCurrentProcess(v37, v36);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v38,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    v41 = v53 == 0;
    goto LABEL_52;
  }
  v10 = (unsigned __int64 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v11 = (v3 >> 6) & 0xFFFFFF;
  v12 = v3 >> 30;
  v13 = v11;
  if ( v11 < *(_DWORD *)(v9 + 296) )
  {
    v14 = *(_DWORD *)(*(_QWORD *)(v9 + 280) + 16LL * v11 + 8);
    if ( v12 == ((v14 >> 5) & 3)
      && (v14 & 0x2000) == 0
      && (v14 & 0x1F) != 0
      && (*(_BYTE *)(*(_QWORD *)(v9 + 280) + 16 * (((unsigned __int64)v3 >> 6) & 0xFFFFFF) + 8) & 0x1F) != 7 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 264));
  ExReleasePushLockSharedEx(v10, 0);
  KeLeaveCriticalRegion();
  PushLock = v10;
  v65 = 0;
  if ( v10 && *(struct _KTHREAD **)(v9 + 256) == KeGetCurrentThread() )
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
  DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v63);
  if ( (unsigned int)v13 < *(_DWORD *)(v9 + 296) )
  {
    v15 = *(_QWORD *)(v9 + 280);
    v16 = *(unsigned int *)(v15 + 16 * v13 + 8);
    if ( v12 == ((*(_DWORD *)(v15 + 16 * v13 + 8) >> 5) & 3) && (v16 & 0x2000) == 0 )
    {
      v16 &= 0x1Fu;
      if ( (_DWORD)v16 )
      {
        if ( (_DWORD)v16 == 7 )
        {
          v17 = *(_QWORD *)(v15 + 16 * v13);
          goto LABEL_21;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v17 = 0LL;
LABEL_21:
  v61 = v17;
  v62 = 0;
  if ( v17 )
  {
    _m_prefetchw((const void *)(v17 + 32));
    v18 = *(_QWORD *)(v17 + 32);
    while ( v18 )
    {
      v16 = v18 + 1;
      v19 = v18;
      v18 = _InterlockedCompareExchange64((volatile signed __int64 *)(v17 + 32), v18 + 1, v18);
      if ( v19 == v18 )
      {
        goto LABEL_27;
      }
    }
    v17 = 0LL;
    v61 = 0LL;
  }
LABEL_27:
  if ( v65 == 1 )
  {
    v20 = PushLock;
    v65 = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v20, 0);
  }
  else
  {
    if ( v65 != 2 )
    {
      goto LABEL_30;
    }
    v42 = PushLock;
    v65 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v42, 0);
  }
  KeLeaveCriticalRegion();
LABEL_30:
  if ( v17 )
  {
    v21 = *(_QWORD *)(v17 + 16);
    v22 = *(_KEVENT **)(v21 + 16);
    if ( !KeReadStateEvent(v22 + 5) )
    {
      KeWaitForSingleObject(&v22[5], Executive, 0, 0, 0LL);
    }
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 136), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v21 + 16) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v49, (const EVENT_DESCRIPTOR *)"g", v50, 40);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 136), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v21 + 16) + 16LL));
    }
    v60 = 0;
    v59 = (PULONG_PTR)(v17 + 440);
    if ( v17 != -440 && *(struct _KTHREAD **)(v17 + 448) == KeGetCurrentThread() )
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
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)v59);
    v60 = 2;
    v56 = *(DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v17 + 16) + 16LL) + 16LL);
    v57 = 0;
    _InterlockedIncrement64((volatile signed __int64 *)v56 + 3);
    v23 = v56;
    v55 = -1LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v23 + 17, 0);
    _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
    v57 = 1;
    v24 = *(_QWORD *)(v17 + 16);
    v25 = *(_QWORD *)(*(_QWORD *)(v24 + 16) + 16LL);
    v72 = v25;
    v73 = 0;
    v74 = 0LL;
    if ( v25 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v25 + 24));
      v71 = -1LL;
    }
    v26 = *(_QWORD *)(*(_QWORD *)(v24 + 16) + 16LL);
    v77 = v26;
    v78 = 0;
    v79 = 0LL;
    if ( v26 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v26 + 24));
      v76 = -1LL;
    }
    v27 = v66;
    v80 = v24;
    v81 = 0;
    v28 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)&v69, v66);
    v29 = v28;
    if ( v28 < 0 )
    {
      WdLogSingleEntry3(4LL, v28, v17, v9);
      WdLogGlobalForLineNumber = 3122;
      COREACCESS::~COREACCESS((COREACCESS *)v75);
      COREACCESS::~COREACCESS((COREACCESS *)v70);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v55);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v58);
      goto LABEL_47;
    }
    v67.QuadPart = -100000LL;
    v29 = SubmitPresentHistoryToken(
            v68,
            &v69,
            (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v55,
            0LL,
            0,
            &v67,
            0LL,
            0LL,
            (struct DXGCONTEXT *)v17,
            0LL,
            v27);
    COREACCESS::~COREACCESS((COREACCESS *)v75);
    COREACCESS::~COREACCESS((COREACCESS *)v70);
    if ( v57 )
    {
      v30 = (unsigned __int64 *)((char *)v56 + 136);
      v57 = 0;
      _InterlockedAdd((volatile signed __int32 *)v56 + 38, 0xFFFFFFFF);
      ExReleasePushLockSharedEx(v30, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference(v56);
    }
    if ( v60 == 1 )
    {
      v31 = v59;
      v60 = 0;
      _InterlockedAdd((volatile signed __int32 *)v59 + 4, 0xFFFFFFFF);
      ExReleasePushLockSharedEx(v31, 0);
    }
    else
    {
      if ( v60 != 2 )
      {
        goto LABEL_47;
      }
      v43 = v59;
      v60 = 0;
      v59[1] = 0LL;
      ExReleasePushLockExclusiveEx(v43, 0);
    }
    KeLeaveCriticalRegion();
LABEL_47:
    ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
    KeLeaveCriticalRegion();
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v61);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v51);
      }
    }
    return v29;
  }
  v44 = v54;
  v45 = PsGetCurrentProcess(v16, v15);
  WdLogSingleEntry3(2LL, -1073741811LL, v45, (unsigned int)v44);
  WdLogGlobalForLineNumber = 3107;
  v48 = PsGetCurrentProcess(v47, v46);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Invalid context handle 0x%I64x 0x%I64x 0x%I64x",
    -1073741811LL,
    v48,
    v44,
    0LL,
    0LL);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v61);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
  v41 = v53 == 0;
LABEL_52:
  if ( !v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v51);
  }
  return 3221225485LL;
}
