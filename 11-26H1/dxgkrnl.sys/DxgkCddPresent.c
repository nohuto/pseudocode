/*
 * XREFs of ?DxgkCddPresent@@YAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkCddPresent(struct _D3DKMT_SUBMITPRESENTTOHWQUEUE *a1, unsigned int a2, char *a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // zf
  bool v18; // zf
  D3DKMT_HANDLE hDevice; // edx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 *v22; // rsi
  D3DKMT_HANDLE v23; // ebx
  __int64 CurrentProcess; // rax
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  __int64 v30; // r9
  ULONG BroadcastContextCount; // ebx
  __int64 v32; // rbx
  _QWORD *Pool2; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  bool v36; // zf
  PVOID v37; // rdx
  __int64 v38; // r13
  __int64 v39; // rbx
  D3DKMT_HANDLE v40; // edi
  unsigned int v41; // eax
  __int64 v42; // r8
  unsigned int v43; // ecx
  int v44; // ecx
  __int64 v45; // rdi
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v49; // r9
  int v50; // eax
  unsigned int v51; // ebx
  __int64 v52; // rcx
  __int64 v53; // r8
  int v54; // eax
  int v55; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+58h] [rbp-A8h]
  char v57; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h]
  _BYTE v59[32]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v60; // [rsp+90h] [rbp-70h]
  struct DXGCONTEXT *v61[2]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v62; // [rsp+A8h] [rbp-58h]
  _BYTE v63[16]; // [rsp+B0h] [rbp-50h] BYREF
  char *v64; // [rsp+C0h] [rbp-40h]
  _BYTE v65[24]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v66[8]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v67[160]; // [rsp+120h] [rbp+20h] BYREF

  v64 = a3;
  v62 = a2;
  v55 = -1;
  v56 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v57 = 1;
    v55 = 3008;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 3008);
    }
  }
  else
  {
    v57 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v55, 3008);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v9 = (__int64)Current;
  if ( Current )
  {
    hDevice = a1->PrivatePresentData.hDevice;
    v61[0] = 0LL;
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v63, hDevice, Current, v61, 0, 1);
    v22 = (__int64 *)v61[0];
    if ( !v61[0] )
    {
      v23 = a1->PrivatePresentData.hDevice;
      CurrentProcess = PsGetCurrentProcess(v21, v20);
      LODWORD(v11) = -1073741811;
      WdLogSingleEntry3(2LL, -1073741811LL, CurrentProcess, v23);
      v25 = a1->PrivatePresentData.hDevice;
      WdLogGlobalForLineNumber = 2254;
      v28 = PsGetCurrentProcess(v27, v26);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid context handle 0x%I64x 0x%I64x 0x%I64x",
        -1073741811LL,
        v28,
        v25,
        0LL,
        0LL);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v63);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
      v17 = v57 == 0;
      goto LABEL_7;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD(
      (DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61,
      *((struct DXGDEVICE **)v61[0] + 2));
    BroadcastContextCount = a1->PrivatePresentData.BroadcastContextCount;
    if ( BroadcastContextCount > 0x40 )
    {
      LODWORD(v11) = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)v22, -1073741811LL);
      WdLogGlobalForLineNumber = 2268;
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v63);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
      v17 = v57 == 0;
      goto LABEL_7;
    }
    v32 = BroadcastContextCount + 1;
    P = 0LL;
    v60 = 0;
    if ( (unsigned int)v32 <= 4 )
    {
      Pool2 = v59;
      P = v59;
      if ( (_DWORD)v32 )
      {
        memset(v59, 0, 8LL * (unsigned int)v32);
        Pool2 = P;
      }
    }
    else
    {
      v29 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)v32;
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v32 < 8 )
      {
        goto LABEL_19;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v32, 'KgxD');
      P = Pool2;
    }
    v60 = v32;
    if ( Pool2 )
    {
      *Pool2 = v22;
      v37 = P;
      LODWORD(v38) = 0;
      while ( (unsigned int)v38 < a1->PrivatePresentData.BroadcastContextCount )
      {
        v39 = (unsigned int)v38;
        v40 = a1->PrivatePresentData.BroadcastContext[(unsigned int)v38];
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v9 + 248));
        v41 = (v40 >> 6) & 0xFFFFFF;
        if ( v41 < *(_DWORD *)(v9 + 296)
          && (v42 = *(_QWORD *)(v9 + 280), v43 = *(_DWORD *)(v42 + 16LL * v41 + 8), v40 >> 30 == ((v43 >> 5) & 3))
          && (v43 & 0x2000) == 0
          && (v44 = v43 & 0x1F) != 0 )
        {
          if ( v44 == 7 )
          {
            v45 = *(_QWORD *)(v42 + 16LL * v41);
          }
          else
          {
            WdLogSingleEntry0(2LL);
            v45 = 0LL;
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
        else
        {
          v45 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v9 + 264));
        ExReleasePushLockSharedEx((PULONG_PTR)(v9 + 248), 0);
        KeLeaveCriticalRegion();
        v38 = (unsigned int)(v38 + 1);
        *((_QWORD *)P + v38) = v45;
        v37 = P;
        v46 = *((_QWORD *)P + v38);
        if ( !v46 || *(_QWORD *)(v46 + 16) != v22[2] )
        {
          LODWORD(v11) = -1073741811;
          WdLogSingleEntry4(2LL, (__int64)v22, a1->PrivatePresentData.BroadcastContext[v39], v39, -1073741811LL);
          v47 = a1->PrivatePresentData.BroadcastContext[v39];
          WdLogGlobalForLineNumber = 2302;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
            (__int64)v22,
            v47,
            v39,
            -1073741811LL,
            0LL);
          if ( P != v59 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
LABEL_39:
          P = 0LL;
          v60 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61);
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v63);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
          if ( !v57 )
          {
            return (unsigned int)v11;
          }
          v18 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
          goto LABEL_41;
        }
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v66,
        v37,
        v60,
        v30,
        1);
      if ( v66[0] )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v65,
          *(struct DXGADAPTER **)(*(_QWORD *)(v22[2] + 16) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v67, v22[2], 2, v49, 0);
        v50 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v67, v64);
        v51 = v50;
        if ( v50 < 0 )
        {
          WdLogSingleEntry3(4LL, v50, (__int64)v22, v9);
          WdLogGlobalForLineNumber = 2327;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v67);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v65);
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v66);
          if ( P != v59 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v60 = 0;
          DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61);
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v63);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
          if ( v57 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v52, &EventProfilerExit, v53, v55);
          }
          return v51;
        }
        v54 = DXGCONTEXT::PresentFromCdd(
                (DXGCONTEXT *)v22,
                a1,
                v62,
                (struct COREDEVICEACCESS *)v67,
                (struct DXGADAPTERSTOPRESETLOCKSHARED *)v65,
                (struct DXGCONTEXT **)P);
        v11 = v54;
        if ( v54 < 0 )
        {
          if ( v54 == -1071775482 )
          {
            WdLogSingleEntry3(4LL, -1071775482LL, (__int64)v22, v9);
            WdLogGlobalForLineNumber = 2339;
          }
          else if ( v54 != -1071774910 )
          {
            WdLogSingleEntry3(2LL, v54, (__int64)v22, v9);
            WdLogGlobalForLineNumber = 2344;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"0x%I64x PresentFromCdd failed 0x%I64x 0x%I64x",
              v11,
              (__int64)v22,
              v9,
              0LL,
              0LL);
          }
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v67);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v65);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v66);
        if ( P != v59 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        goto LABEL_39;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2314;
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v66);
      if ( P != v59 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v60 = 0;
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v63);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
      if ( v57 )
      {
        v36 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
        goto LABEL_67;
      }
      return 3221225495LL;
    }
LABEL_19:
    WdLogSingleEntry0(3LL, v29);
    WdLogGlobalForLineNumber = 2275;
    if ( P != v59 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v60 = 0;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)v61);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v63);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    if ( v57 )
    {
      v36 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_67:
      if ( !v36 )
      {
        McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v55);
      }
    }
    return 3221225495LL;
  }
  v10 = PsGetCurrentProcess(v8, v7);
  LODWORD(v11) = -1073741811;
  WdLogSingleEntry2(2LL, -1073741811LL, v10);
  WdLogGlobalForLineNumber = 2241;
  v14 = PsGetCurrentProcess(v13, v12);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Presenting from unexpected process 0x%I64x 0x%I64x",
    -1073741811LL,
    v14,
    0LL,
    0LL,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
  v17 = v57 == 0;
LABEL_7:
  if ( !v17 )
  {
    v18 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_41:
    if ( !v18 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v55);
    }
  }
  return (unsigned int)v11;
}
