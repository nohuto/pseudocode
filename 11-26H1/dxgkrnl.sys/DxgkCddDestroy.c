/*
 * XREFs of ?DxgkCddDestroy@@YAJIIIQEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkShutdownBootGraphics
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddDestroy(__int64 a1, unsigned int a2, __int64 a3, char *a4, char a5)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r14
  unsigned int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // edx
  int v13; // edx
  __int64 v14; // rdi
  __int64 v15; // rsi
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned int v18; // edx
  int v19; // edx
  __int64 v20; // r15
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // zf
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rbx
  __int64 v28; // r9
  const char *v29; // rdx
  __int64 v30; // rax
  __int64 v31; // r14
  struct DXGDEVICE *v32; // rbx
  __int64 v33; // r9
  const char *v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // r9
  const char *v37; // rdx
  unsigned int v38; // eax
  __int64 v39; // r8
  unsigned int v40; // edx
  int v41; // edx
  __int64 v42; // rsi
  __int64 v43; // rbx
  __int64 v44; // r9
  const char *v45; // rdx
  unsigned int v46; // [rsp+50h] [rbp-B0h]
  int v47; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h]
  char v49; // [rsp+68h] [rbp-98h]
  unsigned int v50; // [rsp+70h] [rbp-90h]
  _BYTE v51[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v52[24]; // [rsp+88h] [rbp-78h] BYREF
  PERESOURCE *v53[20]; // [rsp+A0h] [rbp-60h] BYREF

  v46 = a3;
  v50 = a2;
  v6 = (unsigned int)a1;
  v47 = -1;
  v48 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v49 = 1;
    v47 = 3001;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 3001);
    }
  }
  else
  {
    v49 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v47, 3001);
  if ( !a4 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 337;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No pAdapter specified, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_26:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
    v23 = v49 == 0;
LABEL_27:
    if ( !v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v47);
    }
    return 3221225485LL;
  }
  Current = DXGPROCESS::GetCurrent(v8, v7);
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 343;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pProcess", 343LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v10 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
  if ( v10 < *((_DWORD *)Current + 74)
    && (v11 = *((_QWORD *)Current + 35),
        v12 = *(_DWORD *)(v11 + 16LL * v10 + 8),
        (unsigned int)v6 >> 30 == ((v12 >> 5) & 3))
    && (v12 & 0x2000) == 0
    && (v13 = v12 & 0x1F) != 0 )
  {
    if ( v13 == 3 )
    {
      v14 = *(_QWORD *)(v11 + 16LL * v10);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v14 = 0LL;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v14 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v14 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, v6, (__int64)Current);
    WdLogGlobalForLineNumber = 349;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v6,
      (__int64)Current,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
    v23 = v49 == 0;
    goto LABEL_27;
  }
  DxgkShutdownBootGraphics((struct DXGDEVICE *)v14, 0);
  if ( a5 )
  {
    DxgkDestroyCddDeviceAndContextForCurrentSession((struct _LUID *)(a4 + 412), (struct DXGDEVICE *)v14);
  }
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v15 = v50;
  v16 = (v50 >> 6) & 0xFFFFFF;
  if ( v16 < *((_DWORD *)Current + 74) )
  {
    v17 = *((_QWORD *)Current + 35);
    v18 = *(_DWORD *)(v17 + 16LL * v16 + 8);
    if ( v50 >> 30 == ((v18 >> 5) & 3) && (v18 & 0x2000) == 0 )
    {
      v19 = v18 & 0x1F;
      if ( v19 )
      {
        if ( v19 == 7 )
        {
          v20 = *(_QWORD *)(v17 + 16LL * v16);
          goto LABEL_23;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v20 = 0LL;
LABEL_23:
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v20 )
  {
    WdLogSingleEntry3(2LL, -1073741811LL, v15, (__int64)Current);
    WdLogGlobalForLineNumber = 376;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hContext=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v15,
      (__int64)Current,
      0LL,
      0LL);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v14 + 16), (struct DXGDEVICE *)v14);
    }
    goto LABEL_26;
  }
  if ( v46 )
  {
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
    v38 = (v46 >> 6) & 0xFFFFFF;
    if ( v38 < *((_DWORD *)Current + 74)
      && (v39 = *((_QWORD *)Current + 35), v40 = *(_DWORD *)(v39 + 16LL * v38 + 8), v46 >> 30 == ((v40 >> 5) & 3))
      && (v40 & 0x2000) == 0
      && (v41 = v40 & 0x1F) != 0 )
    {
      if ( v41 == 15 )
      {
        v42 = *(_QWORD *)(v39 + 16LL * v38);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        v42 = 0LL;
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      v42 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)Current + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
    if ( !v42 )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, v46, (__int64)Current);
      WdLogGlobalForLineNumber = 391;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hHwQueue=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v46,
        (__int64)Current,
        0LL,
        0LL);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        v43 = *(_QWORD *)(v20 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
          (DXGDEVICEACCESSLOCKEXCLUSIVE *)v51,
          (struct DXGDEVICE *)v43);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v52,
          *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v53, v43, 2, v44, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v53, v45);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 16) + 16LL) + 200LL) != 4 )
        {
          DXGDEVICE::DestroyContext((DXGDEVICE *)v43, (struct DXGCONTEXT ***)v20, v53);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v52);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v51);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v43 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v43 + 16), (struct DXGDEVICE *)v43);
        }
      }
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v14 + 16), (struct DXGDEVICE *)v14);
      }
      goto LABEL_26;
    }
    v30 = _InterlockedDecrement64((volatile signed __int64 *)(v42 + 112));
    if ( v30 < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 151;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NewReferenceCount >= 0", 151LL, 0LL, 0LL, 0LL, 0LL);
    }
    else if ( !v30 )
    {
      v31 = *(_QWORD *)(v42 + 16);
      v32 = *(struct DXGDEVICE **)(v31 + 16);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v51, v32);
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
        (DXGADAPTERSTOPRESETLOCKSHARED *)v52,
        *(struct DXGADAPTER **)(*((_QWORD *)v32 + 2) + 16LL),
        1);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v53, (__int64)v32, 2, v33, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v53, v34);
      if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v32 + 2) + 16LL) + 200LL) != 4 )
      {
        DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v31, (struct DXGHWQUEUE *)v42, v53);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v52);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v51);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        v35 = *(_QWORD *)(v31 + 16);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
          (DXGDEVICEACCESSLOCKEXCLUSIVE *)v51,
          (struct DXGDEVICE *)v35);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v52,
          *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v31 + 16) + 16LL) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v53, v35, 2, v36, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v53, v37);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 16) + 16LL) + 200LL) != 4 )
        {
          DXGDEVICE::DestroyContext((DXGDEVICE *)v35, (struct DXGCONTEXT ***)v31, v53);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v52);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v51);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v35 + 16), (struct DXGDEVICE *)v35);
        }
      }
    }
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    v27 = *(_QWORD *)(v20 + 16);
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v51,
      (struct DXGDEVICE *)v27);
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v52,
      *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL) + 16LL),
      1);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v53, v27, 2, v28, 0);
    COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v53, v29);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 16) + 16LL) + 200LL) != 4 )
    {
      DXGDEVICE::DestroyContext((DXGDEVICE *)v27, (struct DXGCONTEXT ***)v20, v53);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v52);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v51);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v27 + 16), (struct DXGDEVICE *)v27);
    }
  }
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v14 + 16), (struct DXGDEVICE *)v14);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
  if ( v49 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v47);
  }
  return 0LL;
}
