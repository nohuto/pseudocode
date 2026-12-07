/*
 * XREFs of ?DxgkpCddSyncGPUAccess@@YAJPEAVDXGPROCESS@@IH@Z
 * Callers:
 *     ?DxgkCddSyncGPUAccess@@YAJPEAX0IH@Z
 *     ?VmBusCddSyncGpuAccess@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendCddSyncGpuAccess@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkpCddSyncGPUAccess(struct _KTHREAD **a1, unsigned int a2, int a3)
{
  __int64 v3; // r15
  unsigned int v6; // eax
  struct _KTHREAD *v7; // r9
  unsigned int v8; // edx
  int v9; // edx
  _EX_RUNDOWN_REF *v10; // rdx
  _EX_RUNDOWN_REF *v11; // rbx
  ULONG_PTR Count; // rsi
  unsigned __int64 *v13; // rcx
  _KEVENT *v14; // rdi
  __int64 v15; // rdi
  DXGADAPTER *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // r14d
  unsigned int v20; // ebx
  unsigned int v21; // edi
  unsigned __int64 *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  _EX_RUNDOWN_REF *v27; // [rsp+50h] [rbp-B0h] BYREF
  char v28; // [rsp+58h] [rbp-A8h]
  _BYTE v29[8]; // [rsp+60h] [rbp-A0h] BYREF
  PULONG_PTR PushLock; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+70h] [rbp-90h]
  _EX_RUNDOWN_REF *v32; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v33[2]; // [rsp+80h] [rbp-80h] BYREF
  char v34; // [rsp+90h] [rbp-70h]
  _BYTE v35[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v36[16]; // [rsp+A8h] [rbp-58h] BYREF
  DXGADAPTER *v37; // [rsp+B8h] [rbp-48h]
  _BYTE v38[16]; // [rsp+E8h] [rbp-18h] BYREF
  DXGADAPTER *v39; // [rsp+F8h] [rbp-8h]
  char v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]

  v3 = a2;
  PushLock = (PULONG_PTR)(a1 + 31);
  v31 = 0;
  if ( a1 != (struct _KTHREAD **)-248LL && a1[32] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGPUSHLOCK::AcquireShared(PushLock);
  v31 = 1;
  v6 = ((unsigned int)v3 >> 6) & 0xFFFFFF;
  if ( v6 < *((_DWORD *)a1 + 74) )
  {
    v7 = a1[35];
    v8 = *((_DWORD *)v7 + 4 * v6 + 2);
    if ( (unsigned int)v3 >> 30 == ((v8 >> 5) & 3) && (v8 & 0x2000) == 0 )
    {
      v9 = v8 & 0x1F;
      if ( v9 )
      {
        if ( v9 == 5 )
        {
          v10 = (_EX_RUNDOWN_REF *)*((_QWORD *)v7 + 2 * v6);
          goto LABEL_10;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v10 = 0LL;
LABEL_10:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v27, v10);
  v11 = v27;
  v32 = v27;
  v27 = 0LL;
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v27);
  if ( !v11 )
  {
    v21 = -1073741811;
    WdLogSingleEntry2(3LL, v3, -1073741811LL);
    WdLogGlobalForLineNumber = 2120;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
    goto LABEL_31;
  }
  Count = v11[1].Count;
  if ( v31 == 1 )
  {
    v13 = PushLock;
    v31 = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v13, 0);
  }
  else
  {
    if ( v31 != 2 )
    {
      goto LABEL_14;
    }
    v23 = PushLock;
    v31 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v23, 0);
  }
  KeLeaveCriticalRegion();
LABEL_14:
  v14 = *(_KEVENT **)(Count + 16);
  v27 = (_EX_RUNDOWN_REF *)Count;
  v28 = 1;
  if ( !KeReadStateEvent(v14 + 5) )
  {
    KeWaitForSingleObject(&v14[5], Executive, 0, 0, 0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(Count + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(Count + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, (const EVENT_DESCRIPTOR *)"g", v26, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(Count + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(Count + 16) + 16LL));
  }
  v15 = *(_QWORD *)(*(_QWORD *)(Count + 16) + 16LL);
  v33[1] = v15;
  _InterlockedIncrement64((volatile signed __int64 *)(v15 + 24));
  v33[0] = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v15 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
  v34 = 1;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v35, (struct DXGADAPTER *const)v15, 0LL);
  if ( v40 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v38, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7735;
  }
  v16 = v39;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v39 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v39 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, (const EVENT_DESCRIPTOR *)"g", v18, 72);
      }
      KeWaitForSingleObject((char *)v39 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v39, 0LL);
    v16 = v39;
  }
  v41 = 0LL;
  v40 = 1;
  if ( *((_DWORD *)v16 + 50) != 1 )
  {
    goto LABEL_40;
  }
  if ( v37 != v39 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v36, 0LL);
    if ( *((_DWORD *)v37 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v36);
LABEL_40:
      COREACCESS::Release((COREACCESS *)v38);
      v24 = v15;
      v21 = -1073741130;
      WdLogSingleEntry3(4LL, -1073741130LL, v24, (__int64)a1);
      WdLogGlobalForLineNumber = 2149;
LABEL_41:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v35);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v33);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v27);
      goto LABEL_31;
    }
  }
  v35[1] = 1;
  if ( !*(_QWORD *)(v15 + 3240) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2153;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      2153LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_BYTE *)(v15 + 209) )
  {
    v21 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCddSyncGpuAccess(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(v15 + 4776),
            (struct DXGPROCESS *)a1,
            HIDWORD(v11[2].Ptr),
            a3 != 0);
    goto LABEL_41;
  }
  if ( v11[3].Count )
  {
    v19 = 0;
    if ( a3 )
    {
      v19 = 1;
      *(_DWORD *)(v11[6].Count + 4) &= ~0x400u;
    }
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v35);
    ExReleaseResourceLite(*(PERESOURCE *)(Count + 136));
    KeLeaveCriticalRegion();
    v20 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, __int64, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 3240)
                                                                                                + 760LL)
                                                                                    + 8LL)
                                                                        + 584LL))(
            *(_QWORD *)(*(_QWORD *)(v15 + 3240) + 768LL),
            v11[3].Count,
            v3 & 0x3F,
            v19);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v35);
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v15 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v15);
    v21 = v20;
  }
  else
  {
    v21 = -1073741811;
    WdLogSingleEntry3(3LL, v3, (__int64)v11, -1073741811LL);
    WdLogGlobalForLineNumber = 2167;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v35);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v33);
    ExReleaseResourceLite(*(PERESOURCE *)(Count + 136));
    KeLeaveCriticalRegion();
  }
LABEL_31:
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v32);
  return v21;
}
