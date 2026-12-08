/*
 * XREFs of ?ProcessComponentIdleList@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?DxgkpComponentIdleListTimerDpc@@YAXPEAU_KDPC@@PEAX11@Z
 * Callees:
 *     ?ScheduleComponentIdleListTimer@DXGADAPTER@@QEAAX_J@Z
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::ProcessComponentIdleList(KSPIN_LOCK *this, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v4; // r14
  KSPIN_LOCK *v5; // rdx
  KSPIN_LOCK *v6; // rcx
  KSPIN_LOCK **v7; // rax
  KSPIN_LOCK v8; // r8
  KSPIN_LOCK *v9; // rax
  POHANDLE v10; // rcx
  __int64 v11; // r8
  _QWORD *i; // rsi
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  ULONG v15; // r15d
  __int64 v16; // [rsp+20h] [rbp-40h]
  __int64 v17; // [rsp+28h] [rbp-38h]
  _QWORD v18[2]; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 3774) )
  {
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer((__int64)this, &Dxgk_ProcessComponentIdleList, a3);
    }
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(this + 484, &LockHandle);
    v18[1] = v18;
    v4 = this + 478;
    v5 = (KSPIN_LOCK *)this[478];
    v18[0] = v18;
    while ( v5 != v4 && (__int64)v5[6] <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
    {
      v6 = (KSPIN_LOCK *)*v5;
      if ( *(KSPIN_LOCK **)(*v5 + 8) != v5
        || (v7 = (KSPIN_LOCK **)v5[1], *v7 != v5)
        || (*v7 = v6, v6[1] = (KSPIN_LOCK)v7, *v5 = 0LL, v8 = v18[0], *(_QWORD **)(v18[0] + 8LL) != v18) )
      {
        __fastfail(3u);
      }
      v9 = v5;
      v5 = v6;
      v9[3] = (KSPIN_LOCK)v18;
      v9[2] = v8;
      *(_QWORD *)(v8 + 8) = v9 + 2;
      v18[0] = v9 + 2;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    for ( i = (_QWORD *)v18[0]; i != v18; i = (_QWORD *)*i )
    {
      v15 = *((_DWORD *)i - 114);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(v17) = 0;
        LODWORD(v16) = v15;
        McTemplateK0pqq_EtwWriteTransfer((__int64)v10, &Dxgk_ReportPowerComponentState, v11, this, v16, v17);
      }
      v10 = (POHANDLE)this[418];
      if ( v10 )
      {
        PoFxIdleComponent(v10, v15, 0);
      }
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel(this + 484, &LockHandle);
    *((_BYTE *)this + 3773) = 0;
    v13 = (_QWORD *)*v4;
    if ( (KSPIN_LOCK *)*v4 != v4 )
    {
      if ( v13[5] > *(__int64 *)&SharedUserData.SystemTime.LowPart )
      {
        v14 = v13[7];
        v13[5] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v13[6] = v14 + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      else
      {
        v14 = v13[6] - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      DXGADAPTER::ScheduleComponentIdleListTimer((DXGADAPTER *)this, v14);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
