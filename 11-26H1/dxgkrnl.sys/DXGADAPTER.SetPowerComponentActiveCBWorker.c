/*
 * XREFs of ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 * Callers:
 *     ?SetPowerComponentActiveCB@DXGADAPTER@@QEAAXI@Z
 *     ?SetPowerComponentActiveCBInternal@DXGADAPTER@@QEAAXIEK@Z
 *     DxgSetPowerComponentActiveNoWaitForceAsyncCB
 * Callees:
 *     ?PowerRuntimeComponentActiveCallback@DXGADAPTER@@QEAAXKE@Z
 *     ?PowerRuntimeComponentIdleStateCallback@DXGADAPTER@@QEAAXKKE@Z
 *     ?RecordActivity@DXGPOWERSTATISTICSTRANSITIONENGINE@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkNotifySharedPowerGraphicsFStateTransition
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::SetPowerComponentActiveCBWorker(DXGADAPTER *this, ULONG Component, __int64 a3, ULONG a4)
{
  char v5; // r12
  __int64 v6; // rbp
  __int64 v8; // rbx
  __int64 v9; // rdi
  LARGE_INTEGER *v10; // rcx
  char v11; // r15
  char v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // rcx
  __int64 *v16; // rax
  __int64 **v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  ULONG v20; // r8d
  __int64 v21; // rcx
  POHANDLE v22; // rcx
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rcx
  __int64 **v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 i; // rdx
  __int64 v31; // [rsp+20h] [rbp-A8h]
  __int64 v32; // [rsp+28h] [rbp-A0h]
  __int64 v33; // [rsp+30h] [rbp-98h]
  __int64 v34; // [rsp+38h] [rbp-90h]
  _KLOCK_QUEUE_HANDLE v35; // [rsp+40h] [rbp-88h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-70h] BYREF
  char *v37; // [rsp+78h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE v38; // [rsp+80h] [rbp-48h] BYREF
  char v39; // [rsp+98h] [rbp-30h]
  char v40; // [rsp+D0h] [rbp+8h]

  v5 = a3;
  v6 = Component;
  if ( !*((_QWORD *)this + 418) )
  {
    return;
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &Dxgk_SetPowerComponentActiveCB,
      a3,
      this,
      Component);
  }
  v8 = *((_QWORD *)this + 417);
  v9 = 520 * v6;
  v10 = *(LARGE_INTEGER **)(520 * v6 + v8 + 512);
  if ( v10 )
  {
    DXGPOWERSTATISTICSTRANSITIONENGINE::RecordActivity(v10 + 17);
    if ( (*((_DWORD *)this + 772) & 0x10) != 0 )
    {
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 492); i = (unsigned int)(i + 1) )
      {
        if ( !*(_DWORD *)(*((_QWORD *)this + 552) + 4 * i) )
        {
          goto LABEL_6;
        }
      }
    }
    else if ( !**((_DWORD **)this + 552) )
    {
      goto LABEL_6;
    }
    memset(&v35, 0, sizeof(v35));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 592, &v35);
    *(_BYTE *)(*(_QWORD *)(v9 + v8 + 512) + 240LL) = 1;
    if ( !*((_BYTE *)this + 4744) )
    {
      *((_BYTE *)this + 4744) = 1;
      _InterlockedIncrement64((volatile signed __int64 *)this + 3);
      *((_QWORD *)this + 575) = -1LL;
      KeSetTimer((PKTIMER)this + 72, (LARGE_INTEGER)-120000LL, (PKDPC)this + 73);
    }
    KeReleaseInStackQueuedSpinLock(&v35);
  }
LABEL_6:
  v11 = v5;
  v12 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + v8 + 504), &LockHandle);
  if ( (int)++*(_DWORD *)(v9 + v8 + 352) > 1 )
  {
    v40 = 1;
  }
  else
  {
    v40 = 0;
    v13 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( !*(_BYTE *)(v9 + v8 + 360) )
    {
      v14 = *(_QWORD *)(v9 + v8 + 480);
      v34 = v14;
      if ( *(_QWORD *)(v9 + v8 + 400) )
      {
        v39 = 0;
        v37 = (char *)this + 3800;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 475, &v38);
        *((_QWORD *)this + 476) = KeGetCurrentThread();
        v24 = (__int64 *)(v9 + v8 + 400);
        v39 = 1;
        v25 = *v24;
        if ( !*v24 )
        {
          goto LABEL_48;
        }
        if ( *(__int64 **)(v25 + 8) != v24 )
        {
          goto LABEL_50;
        }
        v26 = *(__int64 ***)(v9 + v8 + 408);
        if ( *v26 != v24 )
        {
          goto LABEL_50;
        }
        *v26 = (__int64 *)v25;
        *(_QWORD *)(v25 + 8) = v26;
        *v24 = 0LL;
        if ( *((DXGADAPTER **)this + 473) == (DXGADAPTER *)((char *)this + 3784) && *((_BYTE *)this + 3772) )
        {
          v27 = *((_QWORD *)this + 405);
          *((_BYTE *)this + 3772) = 0;
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v27 + 736) + 8LL) + 888LL))(
            *(_QWORD *)(v27 + 744),
            0LL);
        }
        if ( v39 )
        {
LABEL_48:
          v39 = 0;
          *((_QWORD *)v37 + 1) = 0LL;
          KeReleaseInStackQueuedSpinLock(&v38);
        }
        v14 = v34;
        v13 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      v33 = v13 - v14;
      memset(&v35, 0, sizeof(v35));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)this + 484, &v35);
      v15 = (__int64 *)(v9 + v8 + 440);
      v16 = (__int64 *)*v15;
      if ( !*v15 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
        v23 = *(_QWORD *)(v9 + v8 + 496);
        if ( v33 < v23 )
        {
          *(_QWORD *)(v9 + v8 + 472) = v23;
        }
        v11 = 1;
        goto LABEL_18;
      }
      if ( (__int64 *)v16[1] == v15 )
      {
        v17 = *(__int64 ***)(v9 + v8 + 448);
        if ( *v17 == v15 )
        {
          *v17 = v16;
          v16[1] = (__int64)v17;
          *v15 = 0LL;
          if ( *((DXGADAPTER **)this + 478) == (DXGADAPTER *)((char *)this + 3824) )
          {
            KeCancelTimer((PKTIMER)((char *)this + 3888));
            *((_BYTE *)this + 3773) = 0;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v35);
          if ( v33 > *(_QWORD *)(v9 + v8 + 496) )
          {
            *(_QWORD *)(v9 + v8 + 472) = 0LL;
          }
          v40 = 1;
          goto LABEL_18;
        }
      }
LABEL_50:
      __fastfail(3u);
    }
    v11 = 0;
    v12 = 1;
  }
LABEL_18:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *(_DWORD *)(v9 + v8 + 208) == 7 )
  {
    DxgkNotifySharedPowerGraphicsFStateTransition(this, *(_DWORD *)(v9 + v8 + 4), 0, 1);
  }
  if ( v11 )
  {
    if ( v5 )
    {
      if ( KeGetCurrentIrql() >= 2u )
      {
        WdLogSingleEntry5(0LL, 275LL, 20LL, (__int64)this, 0LL, 0LL);
        WdLogGlobalForLineNumber = 1751;
      }
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(v32) = 1;
        LODWORD(v31) = v6;
        McTemplateK0pqq_EtwWriteTransfer(v28, &Dxgk_ReportPowerComponentState, v29, this, v31, v32);
      }
      v20 = 1;
    }
    else
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(v31) = v6;
        McTemplateK0pqq_EtwWriteTransfer(v18, &Dxgk_ReportPowerComponentState, v19, this, v31, 1);
      }
      v20 = a4;
    }
    PoFxActivateComponent(*((POHANDLE *)this + 418), v6, v20);
    if ( v40 )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(v32) = 0;
        LODWORD(v31) = v6;
        McTemplateK0pqq_EtwWriteTransfer(v21, &Dxgk_ReportPowerComponentState, v19, this, v31, v32);
      }
      v22 = (POHANDLE)*((_QWORD *)this + 418);
      if ( v22 )
      {
        PoFxIdleComponent(v22, v6, a4);
      }
    }
  }
  if ( v12 )
  {
    DXGADAPTER::PowerRuntimeComponentIdleStateCallback(this, v6, 0LL, 1);
    DXGADAPTER::PowerRuntimeComponentActiveCallback(this, v6, 1u);
  }
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(v31) = v6;
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &Dxgk_SetPowerComponentActiveCBEnd,
        v19,
        this,
        v31);
    }
  }
}
