/*
 * XREFs of NtDxgkDestroyTrackedWorkload
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGTRACKEDWORKLOADBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGTRACKEDWORKLOAD@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGTRACKEDWORKLOADBYHANDLE@@QEAA@XZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGTRACKEDWORKLOAD@@QEAA_JXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall NtDxgkDestroyTrackedWorkload(DXGTRACKEDWORKLOAD *Source, __int64 a2, __int64 a3)
{
  unsigned int ULongFromUser; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rsi
  unsigned int v11; // edi
  __int64 v12; // r9
  const char *v13; // rdx
  unsigned int v14; // r8d
  unsigned int v15; // r10d
  bool v16; // al
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r8
  unsigned int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // r8
  DXGTRACKEDWORKLOAD *v27; // [rsp+50h] [rbp-128h] BYREF
  __int64 Destination; // [rsp+58h] [rbp-120h] BYREF
  int v29; // [rsp+60h] [rbp-118h] BYREF
  __int64 v30; // [rsp+68h] [rbp-110h]
  char v31; // [rsp+70h] [rbp-108h]
  struct DXGDEVICE *v32; // [rsp+78h] [rbp-100h] BYREF
  DXGTRACKEDWORKLOAD *v33[2]; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE v34[16]; // [rsp+90h] [rbp-E8h] BYREF
  _BYTE v35[32]; // [rsp+A0h] [rbp-D8h] BYREF
  _BYTE v36[160]; // [rsp+C0h] [rbp-B8h] BYREF

  v27 = Source;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2207;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2207);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 2207);
  Destination = 0LL;
  ULongFromUser = RtlReadULongFromUser((unsigned int *)Source);
  if ( ULongFromUser < 8 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 385;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v29);
      }
    }
    return 3221225485LL;
  }
  if ( ULongFromUser > 8 )
  {
    ULongFromUser = 8;
  }
  RtlCopyFromUser(&Destination, Source, ULongFromUser);
  v32 = 0LL;
  v27 = 0LL;
  Current = DXGPROCESS::GetCurrent(v9, v8);
  DXGTRACKEDWORKLOADBYHANDLE::DXGTRACKEDWORKLOADBYHANDLE(
    (DXGTRACKEDWORKLOADBYHANDLE *)v33,
    HIDWORD(Destination),
    (struct _KTHREAD **)Current,
    &v27,
    &v32);
  if ( !v27 )
  {
    v11 = -1073741811;
    WdLogSingleEntry1(3LL, HIDWORD(Destination));
    WdLogGlobalForLineNumber = 414;
LABEL_14:
    DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v33);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v29);
    }
    return v11;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v34, v32);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v36, (__int64)v32, 2, v12, 0);
  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v36, v13);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v35,
    (struct _KTHREAD **)Current);
  v14 = (HIDWORD(Destination) >> 6) & 0xFFFFFF;
  v15 = *((_DWORD *)Current + 74);
  v16 = v14 < v15
     && (v17 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v14 + 8), HIDWORD(Destination) >> 30 == ((v17 >> 5) & 3))
     && (v17 & 0x2000) == 0
     && (v17 & 0x1F) != 0;
  v18 = 2LL * v14;
  if ( v16 && (v20 = *((_QWORD *)Current + 35), (*(_BYTE *)(v20 + 16LL * v14 + 8) & 0x1F) == 0x13) )
  {
    v19 = *(_QWORD *)(v20 + 16LL * v14);
  }
  else
  {
    v19 = 0LL;
  }
  if ( v19 )
  {
    v11 = 0;
    if ( v14 < v15 )
    {
      v23 = *((_QWORD *)Current + 35);
      v24 = *(_DWORD *)(v23 + 8 * v18 + 8);
      if ( HIDWORD(Destination) >> 30 == ((v24 >> 5) & 3) && (v24 & 0x2000) == 0 && (v24 & 0x1F) != 0 )
      {
        *(_DWORD *)(v23 + 8 * v18 + 8) = v24 | 0x2000;
      }
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v35);
    if ( DXGTRACKEDWORKLOAD::Release(v27) != 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 446;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ref == 1", 446LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v34);
    goto LABEL_14;
  }
  WdLogSingleEntry1(3LL, HIDWORD(Destination));
  WdLogGlobalForLineNumber = 434;
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v35);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v36);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v34);
  DXGTRACKEDWORKLOADBYHANDLE::~DXGTRACKEDWORKLOADBYHANDLE(v33);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v29);
  }
  return 0LL;
}
