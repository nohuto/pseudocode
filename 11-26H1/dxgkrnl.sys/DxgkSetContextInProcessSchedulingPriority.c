/*
 * XREFs of DxgkSetContextInProcessSchedulingPriority
 * Callers:
 *     ?VmBusSetContextSchedulingPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetInProcessSchedulingPriority@DXGCONTEXT@@QEAAJH@Z
 *     ?VmBusSendSetContextSchedulingPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@HE@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULong64FromUser
 */

__int64 __fastcall DxgkSetContextInProcessSchedulingPriority(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  char CurrentThreadPreviousMode; // al
  __int64 ULong64FromUser; // rax
  __int64 *v9; // rbx
  __int64 v10; // r9
  int v11; // edi
  __int64 v12; // r8
  unsigned int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-F0h]
  char v23; // [rsp+60h] [rbp-E8h]
  int v24[2]; // [rsp+68h] [rbp-E0h]
  DXGCONTEXT *v25[2]; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v26[16]; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE v27[160]; // [rsp+90h] [rbp-B8h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2084;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2084);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2084);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5178;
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
    goto LABEL_18;
  }
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  *(_QWORD *)v24 = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    ULong64FromUser = RtlReadULong64FromUser(a1);
    *(_QWORD *)v24 = ULong64FromUser;
  }
  else
  {
    ULong64FromUser = *a1;
    *(_QWORD *)v24 = *a1;
  }
  if ( HIDWORD(ULong64FromUser) > 1 )
  {
    WdLogSingleEntry1(3LL, SHIDWORD(ULong64FromUser));
    WdLogGlobalForLineNumber = 5211;
    goto LABEL_18;
  }
  v25[0] = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v26, ULong64FromUser, Current, v25, 0, 1);
  v9 = (__int64 *)v25[0];
  if ( !v25[0] )
  {
    WdLogSingleEntry2(3LL, (unsigned int)v24[0], -1073741811LL);
    WdLogGlobalForLineNumber = 5222;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v26);
LABEL_18:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v21);
    }
    return 3221225485LL;
  }
  if ( *((_BYTE *)v25[0] + 438) )
  {
    v13 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetContextSchedulingPriority(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v25[0] + 2) + 16LL) + 16LL) + 4776LL),
            Current,
            v25[0],
            v24[1],
            1u);
    goto LABEL_13;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v25,
    *((struct DXGDEVICE **)v25[0] + 2));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v27, v9[2], 0, v10, 0);
  v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v27, 0LL);
  if ( v11 >= 0 )
  {
    v13 = DXGCONTEXT::SetInProcessSchedulingPriority((DXGCONTEXT *)v9, (unsigned int)v24[1], v12);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v27);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v25);
LABEL_13:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v26);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v21);
      }
    }
    return v13;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v27);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v25);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v26);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v21);
  }
  return (unsigned int)v11;
}
