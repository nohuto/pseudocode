/*
 * XREFs of DxgkGetContextSchedulingPriority
 * Callers:
 *     ?VmBusGetContextSchedulingPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGDEVICEACCESSLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?VmBusSendGetContextSchedulingPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAHE@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkGetContextSchedulingPriority(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  unsigned int v7; // edi
  char CurrentThreadPreviousMode; // r12
  __int64 v9; // r9
  struct DXGCONTEXT *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  PERESOURCE *v14; // rsi
  char v15; // r15
  int v16; // r13d
  __int64 v17; // rcx
  __int64 v18; // r8
  int ContextSchedulingPriority; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22[2]; // [rsp+50h] [rbp-138h] BYREF
  int v23; // [rsp+58h] [rbp-130h] BYREF
  __int64 v24; // [rsp+60h] [rbp-128h]
  char v25; // [rsp+68h] [rbp-120h]
  struct DXGCONTEXT *v26; // [rsp+70h] [rbp-118h] BYREF
  char v27; // [rsp+78h] [rbp-110h]
  _BYTE v28[16]; // [rsp+80h] [rbp-108h] BYREF
  struct DXGPROCESS *v29; // [rsp+90h] [rbp-F8h]
  _BYTE v30[160]; // [rsp+A0h] [rbp-E8h] BYREF

  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2030;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2030);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 2030);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v29 = Current;
  if ( !Current )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5070;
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
LABEL_13:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v23);
      }
    }
    return v7;
  }
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  *(_QWORD *)v22 = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    *(_QWORD *)v22 = RtlReadULong64FromUser(a1);
  }
  else
  {
    *(_QWORD *)v22 = *a1;
  }
  v26 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v28, v22[0], Current, &v26, 0, 1);
  v10 = v26;
  if ( !v26 )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(3LL, v22[0], -1073741811LL);
    WdLogGlobalForLineNumber = 5103;
LABEL_12:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v28);
    goto LABEL_13;
  }
  v14 = (PERESOURCE *)*((_QWORD *)v26 + 2);
  v26 = (struct DXGCONTEXT *)v14;
  v15 = 0;
  v27 = 0;
  if ( v14 )
  {
    DXGDEVICEACCESSLOCKSHARED::Acquire((DXGDEVICEACCESSLOCKSHARED *)&v26);
    v15 = v27;
    v14 = (PERESOURCE *)v26;
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v30, *((_QWORD *)v10 + 2), 0, v9, 0);
  v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v30, 0LL);
  if ( v16 >= 0 )
  {
    if ( *((_BYTE *)v10 + 438) )
    {
      ContextSchedulingPriority = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetContextSchedulingPriority(
                                    (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL)
                                                                             + 16LL)
                                                                 + 4776LL),
                                    v29,
                                    v10,
                                    (int *)&v22[1],
                                    0);
      v7 = ContextSchedulingPriority;
      if ( ContextSchedulingPriority < 0 )
      {
        WdLogSingleEntry1(3LL, ContextSchedulingPriority);
        WdLogGlobalForLineNumber = 5125;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
        DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v26);
        goto LABEL_12;
      }
    }
    else
    {
      v22[1] = *((_DWORD *)v10 + 105);
    }
    if ( CurrentThreadPreviousMode == 1 )
    {
      RtlWriteULong64ToUser(a1, *(__int64 *)v22);
    }
    else
    {
      *a1 = *(_QWORD *)v22;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
    if ( v14 && v15 )
    {
      ExReleaseResourceLite(v14[17]);
      KeLeaveCriticalRegion();
    }
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v28);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v23);
    }
    return 0LL;
  }
  else
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v26);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v28);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v23);
    }
    return (unsigned int)v16;
  }
}
