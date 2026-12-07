/*
 * XREFs of ?DxgkConnectDoorbellInternal@@YAJPEAU_D3DKMT_CONNECT_DOORBELL@@_N@Z
 * Callers:
 *     NtDxgkConnectDoorbell
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?Connect@DXGDOORBELL@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkConnectDoorbellInternal(struct _D3DKMT_CONNECT_DOORBELL *Destination, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  const wchar_t *v14; // r9
  struct DXGHWQUEUE *v15; // r14
  const wchar_t *v16; // r9
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // r15d
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // r14
  __int64 v25; // rcx
  int v26; // ecx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // [rsp+50h] [rbp-198h] BYREF
  __int64 v32; // [rsp+58h] [rbp-190h]
  char v33; // [rsp+60h] [rbp-188h]
  struct DXGHWQUEUE *v34; // [rsp+68h] [rbp-180h] BYREF
  _BYTE v35[16]; // [rsp+70h] [rbp-178h] BYREF
  _BYTE v36[32]; // [rsp+80h] [rbp-168h] BYREF
  _QWORD Destinationa[12]; // [rsp+A0h] [rbp-148h] BYREF
  _BYTE v38[160]; // [rsp+100h] [rbp-E8h] BYREF

  v31 = -1;
  v32 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 2222;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2222);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 2222);
  memset(Destinationa, 0, 0x58uLL);
  RtlCopyFromUser(Destinationa, Destination, 0x58uLL);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v8, v7);
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 4180;
    v13 = PsGetCurrentProcess(v12, v11);
    v14 = L"unexpected process 0x%I64x, returning 0x%I64x";
LABEL_7:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v13, -1073741811LL, 0LL, 0LL, 0LL);
LABEL_28:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v31);
      }
    }
    return (unsigned int)v10;
  }
  if ( HIDWORD(Destinationa[0]) )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, HIDWORD(Destinationa[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 4188;
    v13 = HIDWORD(Destinationa[0]);
    v14 = L"Reserved bits in Flags (0x%I64x) should not be set, returning 0x%I64x";
    goto LABEL_7;
  }
  v34 = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v35, Destinationa[0], Current, &v34, 0, 1);
  v15 = v34;
  if ( !v34 )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Destinationa[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 4199;
    v16 = L"Invalid hHwQueue (0x%I64x) specified, returning 0x%I64x";
LABEL_12:
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      v16,
      LODWORD(Destinationa[0]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_27:
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v35);
    goto LABEL_28;
  }
  if ( !*((_BYTE *)v34 + 148) )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, LODWORD(Destinationa[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 4209;
    v16 = L"hHwQueue (0x%I64x) does not support user mode submission, returning 0x%I64x";
    goto LABEL_12;
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v36,
    (struct _KTHREAD **)(*((_QWORD *)v34 + 2) + 440LL));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v38, *(_QWORD *)(*((_QWORD *)v15 + 2) + 16LL), 0, v17, 0);
  v20 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v38, 0LL);
  if ( v20 >= 0 )
  {
    v24 = *((_QWORD *)v15 + 19);
    v25 = **(_QWORD **)(v24 + 136);
    if ( (_DWORD)v25 )
    {
      v26 = v25 - 1;
      if ( v26 )
      {
        if ( v26 == 2 )
        {
          v10 = -1073741811;
          WdLogSingleEntry3(3LL, v24, (int)**(_QWORD **)(v24 + 136), -1073741811LL);
          WdLogGlobalForLineNumber = 4233;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v38);
          DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v36);
        }
        else
        {
          v10 = DXGDOORBELL::Connect((DXGDOORBELL *)v24, v18, v19);
          if ( v10 >= 0 )
          {
            Destinationa[1] = *(_QWORD *)(v24 + 32) + (*(_DWORD *)(v24 + 24) & 0xFFFLL);
            Destinationa[2] = *(_QWORD *)(v24 + 56) + (*(_DWORD *)(v24 + 48) & 0xFFFLL);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v38);
          DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v36);
          RtlCopyToUser(Destination, Destinationa, 0x58uLL);
        }
        goto LABEL_27;
      }
    }
    WdLogSingleEntry2(3LL, v24, 0LL);
    WdLogGlobalForLineNumber = 4242;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v38);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v36);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v35);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v31);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)v15 + 2) + 16LL), -1073741811LL);
    WdLogGlobalForLineNumber = 4223;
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
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v38);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v36);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v35);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v31);
    }
    return (unsigned int)v20;
  }
}
