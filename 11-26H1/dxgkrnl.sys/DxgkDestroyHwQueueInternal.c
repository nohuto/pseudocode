/*
 * XREFs of DxgkDestroyHwQueueInternal
 * Callers:
 *     ?VmBusDestroyHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyHwQueue
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGHWQUEUE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkDestroyHwQueueInternal(__int64 a1, char a2, __int64 a3)
{
  D3DKMT_OFFER_FLAGS *p_ULongFromUser; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _KTHREAD **Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct _KTHREAD **v10; // rdi
  unsigned int v11; // eax
  struct _KTHREAD *v12; // r8
  unsigned int v13; // ecx
  int v14; // ecx
  DXGHWQUEUE *v15; // rsi
  D3DKMT_OFFER_FLAGS v16; // r8d
  unsigned int v17; // eax
  struct _KTHREAD *v18; // r9
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 CurrentProcess; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  int ULongFromUser; // [rsp+50h] [rbp-68h] BYREF
  D3DKMT_OFFER_FLAGS *v30; // [rsp+58h] [rbp-60h]
  GUID v31; // [rsp+60h] [rbp-58h] BYREF
  char v32; // [rsp+70h] [rbp-48h]
  _BYTE v33[64]; // [rsp+78h] [rbp-40h] BYREF

  p_ULongFromUser = (D3DKMT_OFFER_FLAGS *)a1;
  v31.Data1 = -1;
  *(_QWORD *)v31.Data4 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v32 = 1;
    v31.Data1 = 2154;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2154);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v31, 2154);
  ULongFromUser = 0;
  if ( a2 )
  {
    ULongFromUser = RtlReadULongFromUser(p_ULongFromUser);
    p_ULongFromUser = (D3DKMT_OFFER_FLAGS *)&ULongFromUser;
  }
  v30 = p_ULongFromUser;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v6, v5);
  v10 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 1570;
    v26 = PsGetCurrentProcess(v25, v24);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x, returning 0x%I64x",
      v26,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_25;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v33, Current);
  v11 = (p_ULongFromUser->Value >> 6) & 0xFFFFFF;
  if ( v11 >= *((_DWORD *)v10 + 74) )
  {
    goto LABEL_30;
  }
  v12 = v10[35];
  v13 = *((_DWORD *)v12 + 4 * v11 + 2);
  if ( p_ULongFromUser->Value >> 30 != ((v13 >> 5) & 3) )
  {
    goto LABEL_30;
  }
  if ( (v13 & 0x2000) != 0 )
  {
    goto LABEL_30;
  }
  v14 = v13 & 0x1F;
  if ( !v14 )
  {
    goto LABEL_30;
  }
  if ( v14 != 15 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_30:
    v15 = 0LL;
    goto LABEL_14;
  }
  v15 = (DXGHWQUEUE *)*((_QWORD *)v12 + 2 * v11);
LABEL_14:
  v16.0 = (struct _D3DKMT_OFFER_FLAGS::$51753A40E51E980CCA312FF3E4F8B6E0::$B0194782D418BF0E80ACAABDBC24409D)p_ULongFromUser->Value;
  if ( v15 )
  {
    v17 = (v16.Value >> 6) & 0xFFFFFF;
    if ( v17 < *((_DWORD *)v10 + 74) )
    {
      v18 = v10[35];
      v19 = *((_DWORD *)v18 + 4 * v17 + 2);
      if ( v16.Value >> 30 == ((v19 >> 5) & 3) && (v19 & 0x2000) == 0 && (v19 & 0x1F) != 0 )
      {
        *((_DWORD *)v18 + 4 * v17 + 2) = v19 | 0x2000;
      }
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v33);
    DXGHWQUEUE::ReleaseReference(v15);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v32 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v31.Data1);
      }
    }
    return 0LL;
  }
  WdLogSingleEntry2(3LL, p_ULongFromUser->Value, -1073741811LL);
  WdLogGlobalForLineNumber = 1584;
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v33);
LABEL_25:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v31.Data1);
  }
  return 3221225485LL;
}
