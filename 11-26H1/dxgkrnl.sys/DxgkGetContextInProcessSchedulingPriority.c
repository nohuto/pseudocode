/*
 * XREFs of DxgkGetContextInProcessSchedulingPriority
 * Callers:
 *     ?VmBusGetContextSchedulingPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?VmBusSendGetContextSchedulingPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAHE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkGetContextInProcessSchedulingPriority(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r15
  unsigned int v7; // edi
  char CurrentThreadPreviousMode; // r14
  struct DXGCONTEXT *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v13; // r9
  int v14; // r12d
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  int ContextSchedulingPriority; // eax
  __int64 v19; // rax
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned int v23[2]; // [rsp+50h] [rbp-128h] BYREF
  int v24; // [rsp+58h] [rbp-120h] BYREF
  __int64 v25; // [rsp+60h] [rbp-118h]
  char v26; // [rsp+68h] [rbp-110h]
  struct DXGCONTEXT *v27[2]; // [rsp+70h] [rbp-108h] BYREF
  _BYTE v28[16]; // [rsp+80h] [rbp-F8h] BYREF
  _BYTE v29[160]; // [rsp+90h] [rbp-E8h] BYREF

  v24 = -1;
  v25 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2085;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2085);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 2085);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5272;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v24);
      }
    }
    return v7;
  }
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  *(_QWORD *)v23 = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    *(_QWORD *)v23 = RtlReadULong64FromUser(a1);
  }
  else
  {
    *(_QWORD *)v23 = *a1;
  }
  v27[0] = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v28, v23[0], Current, v27, 0, 1);
  v9 = v27[0];
  if ( !v27[0] )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(3LL, v23[0], -1073741811LL);
    WdLogGlobalForLineNumber = 5306;
LABEL_12:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v28);
    goto LABEL_13;
  }
  DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED(
    (DXGDEVICEACCESSLOCKSHARED *)v27,
    *((struct DXGDEVICE **)v27[0] + 2));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v29, *((_QWORD *)v9 + 2), 0, v13, 0);
  v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v29, 0LL);
  if ( v14 >= 0 )
  {
    v17 = *(_QWORD *)(*((_QWORD *)v9 + 2) + 16LL);
    if ( *((_BYTE *)v9 + 438) )
    {
      ContextSchedulingPriority = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetContextSchedulingPriority(
                                    (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(v17 + 16) + 4776LL),
                                    Current,
                                    v9,
                                    (int *)&v23[1],
                                    1u);
      v7 = ContextSchedulingPriority;
      if ( ContextSchedulingPriority < 0 )
      {
        WdLogSingleEntry1(3LL, ContextSchedulingPriority);
        WdLogGlobalForLineNumber = 5328;
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
        DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v27);
        goto LABEL_12;
      }
    }
    else
    {
      v19 = *(_QWORD *)(*(_QWORD *)(v17 + 736) + 8LL);
      if ( (*((_DWORD *)v9 + 98) & 0x10) != 0 )
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD))(v19 + 392))(*((_QWORD *)v9 + 35));
      }
      else
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD))(v19 + 384))(*((_QWORD *)v9 + 32));
      }
      v23[1] = v20;
    }
    if ( CurrentThreadPreviousMode == 1 )
    {
      RtlWriteULong64ToUser(a1, *(__int64 *)v23);
    }
    else
    {
      *a1 = *(_QWORD *)v23;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v27);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v28);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v24);
    }
    return 0LL;
  }
  else
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v29);
    DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v27);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v28);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v24);
    }
    return (unsigned int)v14;
  }
}
