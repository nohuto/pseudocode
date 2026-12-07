/*
 * XREFs of DxgkSetContextSchedulingPriority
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
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetApiSchedulingPriority@DXGCONTEXT@@QEAAJH@Z
 *     ?VmBusSendSetContextSchedulingPriority@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@HE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULong64FromUser
 */

__int64 __fastcall DxgkSetContextSchedulingPriority(_QWORD *a1, __int64 a2, __int64 a3)
{
  char CurrentThreadPreviousMode; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rsi
  unsigned int v8; // edi
  __int64 ULong64FromUser; // rax
  DXGCONTEXT *v10; // rdi
  int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rcx
  __int64 v14; // r8
  char v16; // r15
  unsigned int v17; // esi
  int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  unsigned int v23; // r14d
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  unsigned int v27; // eax
  int v28; // [rsp+50h] [rbp-108h] BYREF
  __int64 v29; // [rsp+58h] [rbp-100h]
  char v30; // [rsp+60h] [rbp-F8h]
  int v31[2]; // [rsp+68h] [rbp-F0h]
  _BYTE v32[16]; // [rsp+70h] [rbp-E8h] BYREF
  DXGCONTEXT *v33[2]; // [rsp+80h] [rbp-D8h] BYREF
  _BYTE v34[160]; // [rsp+90h] [rbp-C8h] BYREF

  v28 = -1;
  v29 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2029;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2029);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v28, 2029);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4901;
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
LABEL_23:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v28);
      }
    }
    return v8;
  }
  *(_QWORD *)v31 = 0LL;
  if ( CurrentThreadPreviousMode == 1 )
  {
    ULong64FromUser = RtlReadULong64FromUser(a1);
  }
  else
  {
    ULong64FromUser = *a1;
  }
  *(_QWORD *)v31 = ULong64FromUser;
  v33[0] = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v32, ULong64FromUser, Current, v33, 0, 1);
  v10 = v33[0];
  if ( !v33[0] )
  {
    v8 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)v31[0], -1073741811LL);
    WdLogGlobalForLineNumber = 4932;
LABEL_22:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v32);
    goto LABEL_23;
  }
  if ( *((_BYTE *)v33[0] + 438) )
  {
    v11 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSetContextSchedulingPriority(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v33[0] + 2) + 16LL) + 16LL) + 4776LL),
            Current,
            v33[0],
            v31[1],
            0);
    v12 = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(3LL, v11);
      WdLogGlobalForLineNumber = 4943;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v32);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
      if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v28);
      }
      return v12;
    }
  }
  v16 = 0;
  v17 = 0;
  if ( v31[1] >= 0 && (v31[1] & 0x40000000) != 0 )
  {
    if ( !DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v10 + 2) + 16LL) + 16LL)) )
    {
      v8 = -1073741637;
      WdLogSingleEntry1(3LL, -1073741637LL);
      WdLogGlobalForLineNumber = 4972;
      goto LABEL_22;
    }
    if ( (v18 & 0x3FFFFFE0) != 0 )
    {
      v8 = -1073741811;
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 4983;
      goto LABEL_22;
    }
    v17 = v18 & 0x1F;
    if ( v17 > 0x1E )
    {
      v8 = -1073741811;
      WdLogSingleEntry2(3LL, v18 & 0x1F, -1073741811LL);
      WdLogGlobalForLineNumber = 4996;
      goto LABEL_22;
    }
    v16 = 1;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v33,
    *((struct DXGDEVICE **)v10 + 2));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v34, *((_QWORD *)v10 + 2), 0, v21, 0);
  v22 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v34, 0LL);
  v23 = v22;
  if ( v22 < 0 )
  {
    WdLogSingleEntry2(3LL, *((_QWORD *)v10 + 2), v22);
    WdLogGlobalForLineNumber = 5015;
    goto LABEL_34;
  }
  if ( v16 )
  {
    if ( *((_BYTE *)v10 + 438) )
    {
      goto LABEL_34;
    }
    v26 = *((_QWORD *)v10 + 2);
    if ( (*((_DWORD *)v10 + 98) & 0x10) != 0 )
    {
      v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 16) + 736LL)
                                                                          + 8LL)
                                                              + 1000LL))(
              *((_QWORD *)v10 + 35),
              v17,
              0LL);
    }
    else
    {
      v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 16) + 736LL)
                                                                          + 8LL)
                                                              + 992LL))(
              *((_QWORD *)v10 + 32),
              v17,
              0LL);
    }
  }
  else
  {
    v27 = DXGCONTEXT::SetApiSchedulingPriority(v10, v31[1]);
  }
  v23 = v27;
LABEL_34:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v34);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v33);
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v32);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v28);
  }
  return v23;
}
