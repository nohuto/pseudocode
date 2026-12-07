/*
 * XREFs of ?NotifyPrimaryMonitorPowerChange@DXGADAPTER@@QEAAXE@Z
 * Callers:
 *     ?PowerSettingCallback@DXGADAPTER@@SAJPEBU_GUID@@PEAXK1@Z
 * Callees:
 *     ?ComputeLatencyTolerancesForEngineComponents@DXGADAPTER@@QEAAXXZ
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::NotifyPrimaryMonitorPowerChange(KSPIN_LOCK *this, char a2)
{
  __int64 v4; // r8
  bool v5; // zf
  BOOL v6; // [rsp+20h] [rbp-48h]
  char *v7; // [rsp+38h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF
  char v9; // [rsp+58h] [rbp-10h]

  v9 = 0;
  v7 = (char *)(this + 475);
  KeAcquireInStackQueuedSpinLock(this + 475, &LockHandle);
  v5 = bTracingEnabled == 0;
  this[476] = (KSPIN_LOCK)KeGetCurrentThread();
  v9 = 1;
  *((_BYTE *)this + 3778) = a2;
  if ( !v5 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    v6 = a2 != 0;
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &Dxgk_PrimaryMonitorPowerChange,
      v4,
      this,
      v6);
  }
  this[453] = (KSPIN_LOCK)this + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFD0uLL) + 3576;
  DXGADAPTER::UpdateLatencyTolerances((DXGADAPTER *)this);
  DXGADAPTER::ComputeLatencyTolerancesForEngineComponents((DXGADAPTER *)this);
  if ( v9 )
  {
    v9 = 0;
    *((_QWORD *)v7 + 1) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
