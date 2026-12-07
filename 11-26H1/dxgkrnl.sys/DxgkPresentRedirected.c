/*
 * XREFs of DxgkPresentRedirected
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??1TOKEN_BINDING_GUARD@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpqqqqpp_EtwWriteTransfer
 *     McTemplateK0qqxxqq_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkPresentRedirected(__int64 Source, __int64 a2)
{
  __int64 v2; // r15
  struct DXGDEVICE *Current; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGDEVICE *v6; // r14
  __int64 v7; // r12
  __int64 v8; // r8
  unsigned int v9; // edi
  struct DXGDEVICE *v10; // rbx
  __int64 v11; // r13
  struct DXGGLOBAL *Global; // rax
  unsigned int v13; // edi
  unsigned __int64 *v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // edx
  int v17; // edx
  __int64 v18; // r9
  int v19; // eax
  int v20; // r14d
  struct VIDSCH_SUBMIT_DATA_BASE *v21; // rcx
  ADAPTER_RENDER **v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  struct DXGDEVICE *v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // edx
  int v30; // edx
  __int64 v31; // rbx
  ADAPTER_RENDER **v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  ADAPTER_RENDER **v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 CurrentProcess; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  const wchar_t *v44; // r9
  int v45; // [rsp+60h] [rbp-5F8h] BYREF
  __int64 v46; // [rsp+68h] [rbp-5F0h]
  __int64 v47; // [rsp+70h] [rbp-5E8h]
  int *v48; // [rsp+78h] [rbp-5E0h]
  char v49; // [rsp+80h] [rbp-5D8h]
  int v50; // [rsp+88h] [rbp-5D0h] BYREF
  unsigned int v51; // [rsp+8Ch] [rbp-5CCh]
  struct DXGDEVICE *v52; // [rsp+90h] [rbp-5C8h] BYREF
  _BYTE v53[8]; // [rsp+98h] [rbp-5C0h] BYREF
  char v54; // [rsp+A0h] [rbp-5B8h]
  struct DXGDEVICE *v55; // [rsp+A8h] [rbp-5B0h] BYREF
  _BYTE v56[8]; // [rsp+B0h] [rbp-5A8h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-5A0h]
  char v58; // [rsp+C0h] [rbp-598h]
  __int64 v59; // [rsp+C8h] [rbp-590h]
  struct VIDSCH_SUBMIT_DATA_BASE *v60[2]; // [rsp+D0h] [rbp-588h] BYREF
  int v61; // [rsp+E0h] [rbp-578h] BYREF
  _DWORD *v62; // [rsp+E8h] [rbp-570h]
  _BYTE *v63; // [rsp+F0h] [rbp-568h]
  DXGADAPTER **v64; // [rsp+F8h] [rbp-560h]
  __int64 v65; // [rsp+100h] [rbp-558h] BYREF
  unsigned int v66; // [rsp+108h] [rbp-550h]
  int v67; // [rsp+10Ch] [rbp-54Ch]
  __int64 v68; // [rsp+110h] [rbp-548h]
  struct DXGDEVICE *v69; // [rsp+118h] [rbp-540h]
  DXGADAPTER *v70[20]; // [rsp+120h] [rbp-538h] BYREF
  _BYTE Destination[1120]; // [rsp+1C0h] [rbp-498h] BYREF

  v2 = Source;
  v50 = -1073741823;
  Current = DXGPROCESS::GetCurrent(Source, a2);
  v6 = Current;
  v7 = 0LL;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v5, v4);
    v20 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 1073;
    v43 = PsGetCurrentProcess(v42, v41);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v43,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v20;
  }
  v55 = Current;
  memset(Destination, 0, sizeof(Destination));
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
  {
    RtlCopyFromUser(Destination, (volatile void *)v2, 0x460uLL);
    v2 = (__int64)Destination;
  }
  v59 = v2;
  v46 = 0LL;
  v45 = 2147;
  v48 = &v50;
  v49 = 1;
  v47 = v2 & -(__int64)(bTracingEnabled != 0);
  if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v2 & -(__int64)(bTracingEnabled != 0), &EventProfilerEnter, v8, 2147);
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v45, 2147);
  if ( *(_DWORD *)(v2 + 16) != 9 )
  {
    v20 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1105;
    v44 = L"Invalid PresentHistoryToken Mode, returning 0x%I64x";
LABEL_91:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v44, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_33;
  }
  if ( *(_DWORD *)(v2 + 1096) )
  {
    v20 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1112;
    v44 = L"Reserved bits should not be set, returning 0x%I64x";
    goto LABEL_91;
  }
  v9 = *(_DWORD *)v2;
  v51 = *(_DWORD *)v2;
  v55 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v52, *(_DWORD *)(v2 + 4), v6, &v55);
  v10 = v55;
  if ( !v55 )
  {
    v20 = -1073741811;
    WdLogSingleEntry2(2LL, *(unsigned int *)(v2 + 4), -1073741811LL);
    WdLogGlobalForLineNumber = 1129;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      *(unsigned int *)(v2 + 4),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v27 = v52;
    if ( v52 )
    {
LABEL_82:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v27 + 2), v27);
      }
    }
LABEL_33:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( v49 )
    {
      if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v23,
          v25,
          *(_DWORD *)v47,
          *(_DWORD *)(v47 + 56),
          *(_QWORD *)(v47 + 80),
          *(_QWORD *)(v47 + 88),
          *(_DWORD *)(v47 + 1096),
          *v48);
      }
    }
    else if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v23,
        v25,
        *(_DWORD *)v47,
        *(_QWORD *)(v47 + 8),
        *(_DWORD *)(v47 + 16),
        *(_DWORD *)(v47 + 84),
        *(_DWORD *)(v47 + 88),
        *v48,
        *(_DWORD *)(v47 + 20),
        *(_DWORD *)(v47 + 24));
    }
    if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v45);
    }
    return (unsigned int)v20;
  }
  v11 = *(_QWORD *)(*((_QWORD *)v55 + 2) + 16LL);
  if ( (*(_DWORD *)(v11 + 3088) & 8) != 0 )
  {
    WdLogSingleEntry1(2LL, *(unsigned int *)(v2 + 4));
    WdLogGlobalForLineNumber = 1137;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Present is not supported on MCDM adapter device 0x%I64x",
      *(unsigned int *)(v2 + 4),
      0LL,
      0LL,
      0LL,
      0LL);
    v36 = (ADAPTER_RENDER **)v52;
    if ( v52 && _InterlockedExchangeAdd64((volatile signed __int64 *)v52 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v36[2], (struct DXGDEVICE *)v36);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
    if ( v49 )
    {
      if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0qqxxqq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          v37,
          v39,
          *(_DWORD *)v47,
          *(_DWORD *)(v47 + 56),
          *(_QWORD *)(v47 + 80),
          *(_QWORD *)(v47 + 88),
          *(_DWORD *)(v47 + 1096),
          *v48);
      }
    }
    else if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
    {
      McTemplateK0qpqqqqpp_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v37,
        v39,
        *(_DWORD *)v47,
        *(_QWORD *)(v47 + 8),
        *(_DWORD *)(v47 + 16),
        *(_DWORD *)(v47 + 84),
        *(_DWORD *)(v47 + 88),
        *v48,
        *(_DWORD *)(v47 + 20),
        *(_DWORD *)(v47 + 24));
    }
    if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v45);
    }
    return (unsigned int)-1073741811;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v53, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v53);
  v13 = (v9 >> 6) & 0xFFFFFF;
  v14 = (unsigned __int64 *)((char *)v6 + 248);
  if ( *(int *)(v11 + 3116) >= 2000 )
  {
    DXGPUSHLOCK::AcquireShared(v14);
    if ( v13 < *((_DWORD *)v6 + 74) )
    {
      v15 = *((_QWORD *)v6 + 35);
      v16 = *(_DWORD *)(v15 + 16LL * v13 + 8);
      if ( v51 >> 30 == ((v16 >> 5) & 3) && (v16 & 0x2000) == 0 && (v17 = v16 & 0x1F) != 0 )
      {
        if ( v17 == 11 )
        {
          v7 = *(_QWORD *)(v15 + 16LL * v13);
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          v7 = 0LL;
        }
      }
      else
      {
        v7 = 0LL;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)v6 + 66, 0xFFFFFFFF);
    ExReleasePushLockSharedEx((PULONG_PTR)v6 + 31, 0);
    KeLeaveCriticalRegion();
    if ( v7 )
    {
      goto LABEL_19;
    }
    v31 = v51;
    v20 = -1073741811;
    WdLogSingleEntry2(2LL, v51, -1073741811LL);
    WdLogGlobalForLineNumber = 1156;
LABEL_57:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hSyncObj (0x%I64x) specified, returning 0x%I64x",
      v31,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v54 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v53);
    }
    v32 = (ADAPTER_RENDER **)v52;
    if ( v52 && _InterlockedExchangeAdd64((volatile signed __int64 *)v52 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v32[2], (struct DXGDEVICE *)v32);
    }
    goto LABEL_33;
  }
  DXGPUSHLOCK::AcquireShared(v14);
  if ( v13 < *((_DWORD *)v6 + 74) )
  {
    v28 = *((_QWORD *)v6 + 35);
    v29 = *(_DWORD *)(v28 + 16LL * v13 + 8);
    if ( v51 >> 30 == ((v29 >> 5) & 3) && (v29 & 0x2000) == 0 && (v30 = v29 & 0x1F) != 0 )
    {
      if ( v30 == 8 )
      {
        v7 = *(_QWORD *)(v28 + 16LL * v13);
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v7 = 0LL;
      }
    }
    else
    {
      v7 = 0LL;
    }
  }
  _InterlockedAdd((volatile signed __int32 *)v6 + 66, 0xFFFFFFFF);
  ExReleasePushLockSharedEx((PULONG_PTR)v6 + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v7 )
  {
    v31 = v51;
    v20 = -1073741811;
    WdLogSingleEntry2(2LL, v51, -1073741811LL);
    WdLogGlobalForLineNumber = 1166;
    goto LABEL_57;
  }
LABEL_19:
  _InterlockedIncrement64((volatile signed __int64 *)v10 + 8);
  v55 = v10;
  DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v53);
  v57 = v11;
  v58 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
  if ( *(_DWORD *)(v11 + 200) != 1 )
  {
    v20 = -1073741823;
    WdLogSingleEntry2(2LL, v11, -1073741823LL);
    WdLogGlobalForLineNumber = 1186;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGADAPTER: 0x%I64x stopped, returning 0x%I64x",
      v11,
      -1073741823LL,
      0LL,
      0LL,
      0LL);
LABEL_42:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
    if ( v10 && _InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v10 + 2), v10);
    }
    if ( v54 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v53);
    }
    v27 = v52;
    if ( !v52 )
    {
      goto LABEL_33;
    }
    goto LABEL_82;
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v70, (__int64)v10, 2, v18, 0);
  v19 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v70, 0LL);
  v50 = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry1(2LL, v19);
    WdLogGlobalForLineNumber = 1194;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire CoreDeviceAccess, returning 0x%I64x",
      v50,
      0LL,
      0LL,
      0LL,
      0LL);
    v20 = v50;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v70);
    goto LABEL_42;
  }
  v20 = SubmitPresentHistoryTokenPreparation(
          (struct DXGADAPTERSTOPRESETLOCKSHARED *)v56,
          (struct COREDEVICEACCESS *)v70,
          (struct DXGADAPTER *)v11,
          (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v2 + 16),
          0LL,
          0);
  v50 = v20;
  if ( v20 < 0 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v70);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
    if ( v10 )
    {
LABEL_26:
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v10 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v10 + 2), v10);
      }
    }
LABEL_28:
    if ( v54 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v53);
    }
    v22 = (ADAPTER_RENDER **)v52;
    if ( v52 && _InterlockedExchangeAdd64((volatile signed __int64 *)v52 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v22[2], (struct DXGDEVICE *)v22);
    }
    goto LABEL_33;
  }
  v61 = -1073741823;
  v62 = (_DWORD *)(v2 + 16);
  v63 = v56;
  v64 = v70;
  if ( v2 == -16 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 122;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pToken", 122LL, 0LL, 0LL, 0LL, 0LL);
  }
  CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)v60, *(struct ADAPTER_RENDER **)(v11 + 3240), 1);
  v21 = v60[0];
  if ( v60[0] )
  {
    *(_DWORD *)v60[0] = *(_DWORD *)v60[0] & 0xFFFCFEDF | 0x10120;
    *((_QWORD *)v21 + 59) = *(_QWORD *)(v2 + 8);
    v67 = 0;
    v65 = v2;
    v66 = v51;
    v68 = v11;
    v69 = v10;
    v20 = SubmitPresentHistoryToken(
            (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v2 + 16),
            v70,
            (struct DXGADAPTERSTOPRESETLOCKSHARED *)v56,
            0LL,
            1,
            0LL,
            0LL,
            v21,
            0LL,
            (struct _PRESENT_REDIRECTED_PARAMS *)&v65,
            0LL);
    v50 = v20;
    v61 = v20;
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v60);
    TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)&v61);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v70);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
    if ( v10 )
    {
      goto LABEL_26;
    }
    goto LABEL_28;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 1218;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate VidSchSubmitData",
    1218LL,
    0LL,
    0LL,
    0LL,
    0LL);
  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v60);
  TOKEN_BINDING_GUARD::~TOKEN_BINDING_GUARD((TOKEN_BINDING_GUARD *)&v61);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v70);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v56);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v55);
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v53);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v52);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v45);
  if ( v49 )
  {
    if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqxxqq_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        v33,
        v35,
        *(_DWORD *)v47,
        *(_DWORD *)(v47 + 56),
        *(_QWORD *)(v47 + 80),
        *(_QWORD *)(v47 + 88),
        *(_DWORD *)(v47 + 1096),
        *v48);
    }
  }
  else if ( v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
  {
    McTemplateK0qpqqqqpp_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      v33,
      v35,
      *(_DWORD *)v47,
      *(_QWORD *)(v47 + 8),
      *(_DWORD *)(v47 + 16),
      *(_DWORD *)(v47 + 84),
      *(_DWORD *)(v47 + 88),
      *v48,
      *(_DWORD *)(v47 + 20),
      *(_DWORD *)(v47 + 24));
  }
  if ( (qword_1401684C0 & 2) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v45);
  }
  return 3221225495LL;
}
