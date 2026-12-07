/*
 * XREFs of ?DxgkDestroyContextImpl@@YAJPEBU_D3DKMT_DESTROYCONTEXT@@E@Z
 * Callers:
 *     ?VmBusDestroyContext@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyContext
 *     DxgkDestroyContextInternal
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?DestroyAllHwQueues@DXGCONTEXT@@QEAAXPEAVDXGDEVICEACCESSLOCKEXCLUSIVE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkDestroyContextImpl(const struct _D3DKMT_DESTROYCONTEXT *a1, char a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rdi
  unsigned int ULongFromUser; // eax
  __int64 v9; // rdx
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned int v12; // r8d
  int v13; // r8d
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v18; // eax
  __int64 v19; // r9
  unsigned int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // r8
  _BYTE v23[16]; // [rsp+50h] [rbp-88h] BYREF
  int v24; // [rsp+60h] [rbp-78h] BYREF
  __int64 v25; // [rsp+68h] [rbp-70h]
  char v26; // [rsp+70h] [rbp-68h]
  _BYTE v27[24]; // [rsp+78h] [rbp-60h] BYREF
  _BYTE v28[72]; // [rsp+90h] [rbp-48h] BYREF
  unsigned int v29; // [rsp+F0h] [rbp+18h]

  v24 = -1;
  v25 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2040;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2040);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 2040);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 505;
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
    goto LABEL_17;
  }
  if ( a2 )
  {
    ULongFromUser = RtlReadULongFromUser(&a1->hContext);
  }
  else
  {
    ULongFromUser = a1->hContext;
  }
  v29 = ULongFromUser;
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v27,
    (struct _KTHREAD **)Current);
  v9 = v29;
  v10 = (v29 >> 6) & 0xFFFFFF;
  if ( v10 < *((_DWORD *)Current + 74) )
  {
    v11 = *((_QWORD *)Current + 35);
    v12 = *(_DWORD *)(v11 + 16LL * v10 + 8);
    if ( v29 >> 30 == ((v12 >> 5) & 3) && (v12 & 0x2000) == 0 )
    {
      v13 = v12 & 0x1F;
      if ( v13 )
      {
        if ( v13 == 7 )
        {
          v14 = *(_QWORD *)(v11 + 16LL * v10);
          goto LABEL_15;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        v9 = v29;
      }
    }
  }
  v14 = 0LL;
LABEL_15:
  if ( !v14 )
  {
    WdLogSingleEntry2(3LL, v9, -1073741811LL);
    WdLogGlobalForLineNumber = 541;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27);
LABEL_17:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v24);
      }
    }
    return 3221225485LL;
  }
  v18 = ((unsigned int)v9 >> 6) & 0xFFFFFF;
  if ( v18 < *((_DWORD *)Current + 74) )
  {
    v19 = *((_QWORD *)Current + 35);
    v20 = *(_DWORD *)(v19 + 16LL * v18 + 8);
    if ( (unsigned int)v9 >> 30 == ((v20 >> 5) & 3) && (v20 & 0x2000) == 0 && (v20 & 0x1F) != 0 )
    {
      *(_DWORD *)(v19 + 16LL * v18 + 8) = v20 | 0x2000;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27);
  if ( (*(_DWORD *)(v14 + 392) & 0x10) != 0 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v23,
      *(struct DXGDEVICE **)(v14 + 16));
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)v28,
      (struct _KTHREAD **)(*(_QWORD *)(v14 + 16) + 144LL));
    DXGCONTEXT::DestroyAllHwQueues((DXGCONTEXT *)v14, (struct DXGDEVICEACCESSLOCKEXCLUSIVE *)v23);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v28);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v23);
  }
  DXGCONTEXT::ReleaseReference((DXGCONTEXT *)v14);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v24);
  }
  return 0LL;
}
