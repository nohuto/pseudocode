/*
 * XREFs of ?InitializeOnHost@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 * Callers:
 *     ?Initialize@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?MapGuestFenceCpuVaToHost@@YAJ_KPEAPEAXPEA_KPEAI@Z
 *     ?VmBusSendCreateHwQueue@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEAXPEAU_D3DKMT_CREATEHWQUEUE@@PEAI@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppp_EtwWriteTransfer
 */

__int64 __fastcall DXGHWQUEUE::InitializeOnHost(DXGHWQUEUE *this, struct _D3DKMT_CREATEHWQUEUE *a2, void *a3)
{
  __int64 v6; // r9
  __int64 v7; // rsi
  __int64 v8; // r13
  struct _KTHREAD **Current; // rax
  _QWORD *v10; // r15
  unsigned int v11; // eax
  unsigned int v12; // edx
  unsigned int v14; // eax
  unsigned int v15; // ecx
  int v16; // ebx
  int HostProcess; // eax
  void *HwQueueProgressFenceCPUVirtualAddress; // rcx
  int v19; // eax
  __int64 v20; // rbp
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  unsigned int v23; // edx
  __int64 v24; // rbx
  __int64 v25; // r8
  struct _D3DKMT_CREATEHWQUEUE *v26; // [rsp+20h] [rbp-98h]
  _BYTE v27[104]; // [rsp+50h] [rbp-68h] BYREF

  v6 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  v7 = *(_QWORD *)(v6 + 40);
  v8 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 16LL);
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent((__int64)this, (__int64)a2);
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27, Current);
  v10 = (_QWORD *)(v7 + 280);
  v11 = HMGRTABLE::AllocHandle((unsigned int *)(v7 + 280), (__int64)this, 15, 0, 0);
  *((_DWORD *)this + 6) = v11;
  v12 = v11;
  if ( v11 )
  {
    v14 = (v11 >> 6) & 0xFFFFFF;
    if ( v14 < *(_DWORD *)(v7 + 296) )
    {
      v15 = *(_DWORD *)(*v10 + 16LL * v14 + 8);
      if ( v12 >> 30 == ((v15 >> 5) & 3) && (v15 & 0x2000) == 0 && (v15 & 0x1F) != 0 )
      {
        *(_DWORD *)(*v10 + 16LL * v14 + 8) = v15 | 0x2000;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v27);
    v16 = *(_DWORD *)(*((_QWORD *)this + 2) + 28LL);
    HostProcess = DXGPROCESS::GetHostProcess((DXGPROCESS *)v7);
    if ( (int)DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateHwQueue(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(v8 + 4776),
                HostProcess,
                v16,
                a3,
                a2,
                (unsigned int *)this + 7) >= 0
      && *((_DWORD *)this + 7)
      && a2->hHwQueueProgressFence
      && (HwQueueProgressFenceCPUVirtualAddress = a2->HwQueueProgressFenceCPUVirtualAddress) != 0LL
      && a2->HwQueueProgressFenceGPUVirtualAddress )
    {
      v19 = MapGuestFenceCpuVaToHost(
              (unsigned __int64)HwQueueProgressFenceCPUVirtualAddress,
              (void **)this + 16,
              (unsigned __int64 *)this + 17,
              (unsigned int *)this + 36);
      v20 = v19;
      if ( v19 >= 0 )
      {
        a2->HwQueueProgressFenceCPUVirtualAddress = (void *)*((_QWORD *)this + 16);
        v21 = *((unsigned int *)this + 6);
        DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v7 + 248));
        v22 = ((unsigned int)v21 >> 6) & 0xFFFFFF;
        if ( (unsigned int)v22 < *(_DWORD *)(v7 + 296) )
        {
          v23 = *(_DWORD *)(*v10 + 16 * v22 + 8);
          if ( (unsigned int)v21 >> 30 == ((v23 >> 5) & 3) && (v23 & 0x1F) != 0 )
          {
            v24 = 16 * ((v21 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v24 + *v10 + 8) & 0x2000) == 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 224;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                224LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_DWORD *)(*v10 + v24 + 8) &= ~0x2000u;
          }
        }
        *(_QWORD *)(v7 + 256) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 248), 0);
        KeLeaveCriticalRegion();
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
        {
          McTemplateK0ppp_EtwWriteTransfer(
            (REGHANDLE *)&DxgkControlGuid_Context,
            &EventCreateHwQueue,
            v25,
            *((_QWORD *)this + 2),
            *((unsigned int *)this + 6),
            this);
        }
        return 0LL;
      }
      else
      {
        WdLogSingleEntry1(2LL, v19);
        WdLogGlobalForLineNumber = 260;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"MapCpuVaForParavirtualization failed, returning 0x%I64x",
          v20,
          0LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v20;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, *((_QWORD *)this + 2));
      v26 = (struct _D3DKMT_CREATEHWQUEUE *)*((_QWORD *)this + 2);
      WdLogGlobalForLineNumber = 245;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DXGCONTEXT 0x%I64x Failed to create HwQueue on the host",
        (__int64)v26,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225473LL;
    }
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 217;
    if ( *(struct _KTHREAD **)(v7 + 256) != KeGetCurrentThread() )
    {
      *(_QWORD *)(v7 + 256) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 248), 0);
      KeLeaveCriticalRegion();
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v27);
    return 3221225495LL;
  }
}
