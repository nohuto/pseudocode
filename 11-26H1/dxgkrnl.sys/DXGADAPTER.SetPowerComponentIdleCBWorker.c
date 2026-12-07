/*
 * XREFs of ?SetPowerComponentIdleCBWorker@DXGADAPTER@@QEAAXIK@Z
 * Callers:
 *     ?SetPowerComponentIdleCB@DXGADAPTER@@QEAAXI@Z
 *     ?SetPowerComponentIdleCBInternal@DXGADAPTER@@QEAAXIK@Z
 *     DxgSetPowerComponentIdleForceAsyncCBInternal
 * Callees:
 *     ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 *     ?PowerRuntimeComponentIdleStateCallback@DXGADAPTER@@QEAAXKKE@Z
 *     ?RecordIdle@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     ?ScheduleComponentIdleListTimer@DXGADAPTER@@QEAAX_J@Z
 *     DxgkNotifySharedPowerGraphicsFStateTransition
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::SetPowerComponentIdleCBWorker(DXGADAPTER *this, ULONG Component, __int64 Flags)
{
  ULONG v3; // r15d
  __int64 v4; // r14
  __int64 v6; // rbx
  __int64 v7; // rdi
  LARGE_INTEGER *v8; // rcx
  bool v9; // zf
  char *v10; // rdx
  char *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  POHANDLE v16; // rcx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // [rsp+20h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v21; // [rsp+48h] [rbp-30h] BYREF

  v3 = Flags;
  v4 = Component;
  if ( !*((_QWORD *)this + 418) )
  {
    return;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &Dxgk_SetPowerComponentIdleCB,
      Flags,
      this,
      Component);
  }
  v6 = *((_QWORD *)this + 417);
  v7 = 520 * v4;
  v8 = *(LARGE_INTEGER **)(520 * v4 + v6 + 512);
  if ( v8 )
  {
    DXGPOWERSTATISTICSTRANSITIONENGINE::RecordIdle(v8 + 17);
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + v6 + 504), &LockHandle);
  if ( (int)--*(_DWORD *)(v7 + v6 + 352) > 0 )
  {
    goto LABEL_16;
  }
  if ( *(_BYTE *)(v7 + v6 + 360) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(_DWORD *)(v7 + v6 + 208) == 7 )
    {
      DxgkNotifySharedPowerGraphicsFStateTransition(this, *(_DWORD *)(v7 + v6 + 4), 1u, 1);
    }
    DXGADAPTER::PowerRuntimeComponentActiveCallback(this, v4, 0);
    DXGADAPTER::PowerRuntimeComponentIdleStateCallback(this, v4, 1LL, 1);
    goto LABEL_17;
  }
  v9 = *(_QWORD *)(v7 + v6 + 472) == 0LL;
  *(_QWORD *)(v7 + v6 + 480) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( v9 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(_DWORD *)(v7 + v6 + 208) == 7 )
    {
      DxgkNotifySharedPowerGraphicsFStateTransition(this, *(_DWORD *)(v7 + v6 + 4), 1u, 1);
    }
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(v19) = v4;
      McTemplateK0pqq_EtwWriteTransfer(v15, &Dxgk_ReportPowerComponentState, v14, this, v19, 0);
    }
    v16 = (POHANDLE)*((_QWORD *)this + 418);
    if ( v16 )
    {
      PoFxIdleComponent(v16, v4, v3);
    }
    goto LABEL_17;
  }
  if ( *(_DWORD *)(v7 + v6 + 208) == 7 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    DxgkNotifySharedPowerGraphicsFStateTransition(this, *(_DWORD *)(v7 + v6 + 4), 1u, 1);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + v6 + 504), &LockHandle);
    if ( *(int *)(v7 + v6 + 352) > 0 )
    {
      goto LABEL_16;
    }
  }
  *(_QWORD *)(v7 + v6 + 488) = *(_QWORD *)(v7 + v6 + 472) + *(_QWORD *)(v7 + v6 + 480);
  memset(&v21, 0, sizeof(v21));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)this + 484, &v21);
  v10 = (char *)*((_QWORD *)this + 479);
  v11 = (char *)this + 3824;
  while ( 1 )
  {
    if ( v10 == v11 )
    {
      v12 = *(_QWORD *)v11;
      if ( *(char **)(*(_QWORD *)v11 + 8LL) == v11 )
      {
        *(_QWORD *)(v7 + v6 + 448) = v11;
        v13 = (_QWORD *)(v7 + v6 + 440);
        *v13 = v12;
        *(_QWORD *)(v12 + 8) = v13;
        *(_QWORD *)v11 = v13;
        DXGADAPTER::ScheduleComponentIdleListTimer(this, *(_QWORD *)(v7 + v6 + 472));
        goto LABEL_15;
      }
LABEL_31:
      __fastfail(3u);
    }
    if ( *(_QWORD *)(v7 + v6 + 488) >= *((_QWORD *)v10 + 6) )
    {
      break;
    }
    v10 = (char *)*((_QWORD *)v10 + 1);
  }
  v17 = *(_QWORD *)v10;
  if ( *(char **)(*(_QWORD *)v10 + 8LL) != v10 )
  {
    goto LABEL_31;
  }
  *(_QWORD *)(v7 + v6 + 448) = v10;
  v18 = (_QWORD *)(v7 + v6 + 440);
  *v18 = v17;
  *(_QWORD *)(v17 + 8) = v18;
  *(_QWORD *)v10 = v18;
LABEL_15:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v21);
LABEL_16:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_17:
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(v19) = v4;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_SetPowerComponentIdleCBEnd,
        v14,
        this,
        v19);
    }
  }
}
