/*
 * XREFs of ?DxgkCddCreate@@YAJQEAX0PEBXPEAI22PEAU_CDDDXGK_DRIVERINFO@@3PEAU_LUID@@PEAPEAU_OBJECT_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetWin32kInterface@DXGPROCESS@@QEAAXQEBU_DXGKWIN32KENG_INTERFACE@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddCreate(
        char *a1,
        void *const a2,
        unsigned int (**a3)(void),
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        struct _CDDDXGK_DRIVERINFO *a7,
        struct _CDDDXGK_DRIVERINFO *a8,
        struct _LUID *a9,
        struct _OBJECT_TYPE **a10)
{
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct DXGPROCESS *v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 CurrentProcess; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  const wchar_t *v27; // r9
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v29; // r12
  __int64 v30; // rcx
  __int64 v31; // r8
  bool v32; // zf
  struct DXGDEVICE *v33; // r14
  __int64 v34; // rdi
  __int64 v35; // rbx
  struct DXGHWQUEUE *v36; // rsi
  __int64 v37; // rax
  __int64 v38; // r15
  struct DXGDEVICE *v39; // rbx
  __int64 v40; // r9
  const char *v41; // rdx
  __int64 v42; // rbx
  __int64 v43; // r9
  const char *v44; // rdx
  struct DXGCONTEXT *v45; // rsi
  __int64 v46; // rbx
  __int64 v47; // r9
  const char *v48; // rdx
  __int64 v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // r8
  unsigned int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // r8
  int v55; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v56; // [rsp+58h] [rbp-A8h]
  char v57; // [rsp+60h] [rbp-A0h]
  struct DXGCONTEXT *v58; // [rsp+68h] [rbp-98h] BYREF
  struct DXGHWQUEUE *v59; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v60[2]; // [rsp+78h] [rbp-88h] BYREF
  struct DXGPROCESS *Current; // [rsp+88h] [rbp-78h] BYREF
  struct DXGDEVICE *v62; // [rsp+90h] [rbp-70h] BYREF
  void *v63; // [rsp+98h] [rbp-68h]
  struct _LUID *v64; // [rsp+A0h] [rbp-60h]
  unsigned int *v65; // [rsp+A8h] [rbp-58h]
  unsigned int *v66; // [rsp+B0h] [rbp-50h]
  _BYTE v67[24]; // [rsp+B8h] [rbp-48h] BYREF
  PERESOURCE *v68[20]; // [rsp+D0h] [rbp-30h] BYREF

  v66 = a6;
  v60[0] = a10;
  v63 = a2;
  v64 = a9;
  v65 = a5;
  v62 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v55 = -1;
  v56 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v57 = 1;
    v55 = 3000;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(0LL, &EventProfilerEnter, (__int64)a3, 3000);
    }
  }
  else
  {
    v57 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v55, 3000);
  if ( !a4 || !a5 || !a7 || !a8 || !a9 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 165;
    v27 = L"Invalid paramters, returning 0x%I64x.";
LABEL_62:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v27, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    if ( v57 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v53, &EventProfilerExit, v54, v55);
    }
    return 3221225485LL;
  }
  *a4 = 0;
  *(_OWORD *)a7 = 0LL;
  *((_QWORD *)a7 + 2) = 0LL;
  *(_OWORD *)a8 = 0LL;
  *((_QWORD *)a8 + 2) = 0LL;
  Current = DXGPROCESS::GetCurrent(v14, v13);
  v15 = Current;
  if ( !Current )
  {
    v16 = DXGPROCESS::CreateDxgProcess(&Current, 0LL, 0LL, 0, 0LL);
    v19 = v16;
    if ( v16 < 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v18, v17);
      WdLogSingleEntry3(2LL, v19, (__int64)a1, CurrentProcess);
      WdLogGlobalForLineNumber = 204;
      v23 = PsGetCurrentProcess(v22, v21);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x DXGPROCESS::CreateDxgProcess() failed 0x%I64x 0x%I64x",
        v19,
        (__int64)a1,
        v23,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
      if ( v57 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v55);
        }
      }
      return (unsigned int)v19;
    }
    v15 = Current;
  }
  DXGPROCESS::SetWin32kInterface(v15, a3);
  *((_DWORD *)v15 + 102) |= 1u;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    v27 = L"No pAdapter specified, returning 0x%I64x";
    WdLogGlobalForLineNumber = 220;
    goto LABEL_62;
  }
  CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                           (struct _LUID *)(a1 + 412),
                                           &v62,
                                           &v58,
                                           &v59,
                                           0);
  v29 = CddDeviceAndContextForCurrentSession;
  if ( CddDeviceAndContextForCurrentSession < 0 )
  {
    WdLogSingleEntry1(2LL, CddDeviceAndContextForCurrentSession);
    WdLogGlobalForLineNumber = 235;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get CDD device and context for current session (Status = 0x%I64x).",
      v29,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    v32 = v57 == 0;
LABEL_21:
    if ( !v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v55);
    }
    return (unsigned int)v29;
  }
  v33 = v62;
  v34 = *(_QWORD *)(*((_QWORD *)v62 + 2) + 16LL);
  if ( !*(_QWORD *)(v34 + 3240) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 240;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      240LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v35 = *((_QWORD *)v33 + 237);
  if ( v35 && !*(_QWORD *)(v35 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 242;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsDisplayAdapter())",
      242LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v63 == (void *)v34 )
  {
    *(_DWORD *)a8 = *(_DWORD *)(v34 + 420);
    *((_DWORD *)a8 + 1) = *(_DWORD *)(v34 + 424);
    *((_DWORD *)a8 + 2) = *(_DWORD *)(v34 + 428);
    *((_DWORD *)a8 + 3) = *(_DWORD *)(v34 + 432);
    *((_DWORD *)a8 + 4) = *(_DWORD *)(v34 + 436);
    *((_DWORD *)a8 + 5) = *(_DWORD *)(v34 + 3116);
    if ( v35 )
    {
      *(_DWORD *)a7 = *(_DWORD *)(v35 + 420);
      *((_DWORD *)a7 + 1) = *(_DWORD *)(v35 + 424);
      *((_DWORD *)a7 + 2) = *(_DWORD *)(v35 + 428);
      *((_DWORD *)a7 + 3) = *(_DWORD *)(v35 + 432);
      *((_DWORD *)a7 + 4) = *(_DWORD *)(v35 + 436);
      *((_DWORD *)a7 + 5) = *(_DWORD *)(v35 + 3116);
      if ( (*(_DWORD *)(v35 + 444) & 0x100) == 0 )
      {
        v34 = v35;
      }
    }
    else
    {
      *(_OWORD *)a7 = *(_OWORD *)a8;
      *((_QWORD *)a7 + 2) = *((_QWORD *)a8 + 2);
    }
    *v64 = *(struct _LUID *)(v34 + 412);
    *a4 = *((_DWORD *)v33 + 117);
    *v65 = *((_DWORD *)v58 + 6);
    v52 = (unsigned int)v59;
    if ( v59 )
    {
      v52 = *((_DWORD *)v59 + 6);
    }
    *v66 = v52;
    *(_QWORD *)v60[0] = g_pDxgkSharedAllocationObjectType;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
    v32 = v57 == 0;
    goto LABEL_21;
  }
  v36 = v59;
  if ( v59 )
  {
    v37 = _InterlockedDecrement64((volatile signed __int64 *)v59 + 14);
    if ( v37 >= 0 )
    {
      if ( !v37 )
      {
        v38 = *((_QWORD *)v36 + 2);
        v39 = *(struct DXGDEVICE **)(v38 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60, v39);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v67,
          *(struct DXGADAPTER **)(*((_QWORD *)v39 + 2) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v68, (__int64)v39, 2, v40, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v68, v41);
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v39 + 2) + 16LL) + 200LL) != 4 )
        {
          DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v38, v36, v68);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v68);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v67);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          v42 = *(_QWORD *)(v38 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v60,
            (struct DXGDEVICE *)v42);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v67,
            *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v38 + 16) + 16LL) + 16LL),
            1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v68, v42, 2, v43, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v68, v44);
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 16) + 16LL) + 200LL) != 4 )
          {
            DXGDEVICE::DestroyContext((DXGDEVICE *)v42, (struct DXGCONTEXT ***)v38, v68);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v68);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v67);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60);
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v42 + 16), (struct DXGDEVICE *)v42);
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 151;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 151LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v45 = v58;
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v58 + 4, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v46 = *((_QWORD *)v45 + 2);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v60,
      (struct DXGDEVICE *)v46);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v67,
      *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v45 + 2) + 16LL) + 16LL),
      1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v68, v46, 2, v47, 0);
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v68, v48);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v46 + 16) + 16LL) + 200LL) != 4 )
    {
      DXGDEVICE::DestroyContext((DXGDEVICE *)v46, (struct DXGCONTEXT ***)v45, v68);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v68);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v67);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v60);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v46 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v46 + 16), (struct DXGDEVICE *)v46);
    }
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v33 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v33 + 2), v33);
  }
  v49 = (__int64)v63;
  WdLogSingleEntry3(2LL, (__int64)v63, v34, -1073741130LL);
  WdLogGlobalForLineNumber = 261;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Paired Render adapter has been changed from 0x%I64x to 0x%I64x for current session (Status = 0x%I64x).",
    v49,
    v34,
    -1073741130LL,
    0LL,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v55);
  if ( v57 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v50, &EventProfilerExit, v51, v55);
  }
  return 3221226166LL;
}
