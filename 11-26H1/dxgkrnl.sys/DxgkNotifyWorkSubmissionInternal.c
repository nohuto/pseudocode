/*
 * XREFs of ?DxgkNotifyWorkSubmissionInternal@@YAJPEAU_D3DKMT_NOTIFY_WORK_SUBMISSION@@_N@Z
 * Callers:
 *     NtDxgkNotifyWorkSubmission
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?NotifyWorkSubmission@DXGHWQUEUE@@QEAAJPEAE@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlWriteUCharToUser
 */

__int64 __fastcall DxgkNotifyWorkSubmissionInternal(
        struct _D3DKMT_NOTIFY_WORK_SUBMISSION *Source,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  const wchar_t *v14; // r9
  struct DXGHWQUEUE *v15; // rdi
  const wchar_t *v16; // r9
  __int64 v17; // r9
  int v18; // r14d
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+50h] [rbp-188h] BYREF
  __int64 v26; // [rsp+58h] [rbp-180h]
  char v27; // [rsp+60h] [rbp-178h]
  _BYTE v28[16]; // [rsp+68h] [rbp-170h] BYREF
  struct DXGHWQUEUE *v29; // [rsp+78h] [rbp-160h] BYREF
  _BYTE v30[32]; // [rsp+80h] [rbp-158h] BYREF
  unsigned int Destination[20]; // [rsp+A0h] [rbp-138h] BYREF
  _BYTE v32[160]; // [rsp+F0h] [rbp-E8h] BYREF

  v25 = -1;
  v26 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2223;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2223);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v25, 2223);
  memset(Destination, 0, 0x48uLL);
  RtlCopyFromUser(Destination, Source, 0x48uLL);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 4313;
    v13 = PsGetCurrentProcess(v12, v11);
    v14 = L"unexpected process 0x%I64x, returning 0x%I64x";
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v13, -1073741811LL, 0LL, 0LL, 0LL);
LABEL_23:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v25);
      }
    }
    return (unsigned int)v10;
  }
  if ( Destination[1] )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, Destination[1], -1073741811LL);
    WdLogGlobalForLineNumber = 4321;
    v13 = Destination[1];
    v14 = L"Reserved bits in Flags (0x%I64x) should not be set, returning 0x%I64x";
    goto LABEL_7;
  }
  v29 = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v28, Destination[0], Current, &v29, 0, 1);
  v15 = v29;
  if ( !v29 )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, Destination[0], -1073741811LL);
    WdLogGlobalForLineNumber = 4332;
    v16 = L"Invalid hHwQueue (0x%I64x) specified, returning 0x%I64x";
LABEL_12:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v16, Destination[0], -1073741811LL, 0LL, 0LL, 0LL);
LABEL_22:
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v28);
    goto LABEL_23;
  }
  if ( !*((_BYTE *)v29 + 148) )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, Destination[0], -1073741811LL);
    WdLogGlobalForLineNumber = 4342;
    v16 = L"hHwQueue (0x%I64x) does not support user mode submission, returning 0x%I64x";
    goto LABEL_12;
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v30,
    (struct _KTHREAD **)(*((_QWORD *)v29 + 2) + 440LL));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v32, *(_QWORD *)(*((_QWORD *)v15 + 2) + 16LL), 0, v17, 0);
  v18 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v32, 0LL);
  if ( v18 >= 0 )
  {
    v22 = *((_QWORD *)v15 + 19);
    if ( (unsigned int)**(_QWORD **)(v22 + 136) == 1 )
    {
      v10 = DXGHWQUEUE::NotifyWorkSubmission(v15, (unsigned __int8 *)&Destination[2]);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v32);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v30);
      if ( v10 >= 0 )
      {
        RtlWriteUCharToUser((_BYTE *)Source + 8, Destination[2]);
      }
    }
    else
    {
      v10 = -1073741811;
      WdLogSingleEntry2(3LL, v22, -1073741811LL);
      WdLogGlobalForLineNumber = 4364;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v32);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v30);
    }
    goto LABEL_22;
  }
  WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)v15 + 2) + 16LL), -1073741811LL);
  WdLogGlobalForLineNumber = 4356;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"DXGDEVICE:0x%I64x, Failed to acquire CoreDeviceAccess, returning 0x%I64x",
    *(_QWORD *)(*((_QWORD *)v15 + 2) + 16LL),
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v32);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v30);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v28);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v25);
  }
  return (unsigned int)v18;
}
