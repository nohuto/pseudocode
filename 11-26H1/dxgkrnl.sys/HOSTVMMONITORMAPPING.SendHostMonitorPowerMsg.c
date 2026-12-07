/*
 * XREFs of ?SendHostMonitorPowerMsg@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IE@Z
 * Callers:
 *     ?MonitorEnableDisableMonitor@@YAJPEAXKPEAKEW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     _lambda_3e10a6c53a076eca3525754a494039ed_::operator()
 */

void __fastcall HOSTVMMONITORMAPPING::SendHostMonitorPowerMsg(KSPIN_LOCK *this, struct _LUID a2, int a3, char a4)
{
  HOSTVMMONITORMAPPING *v5; // rbx
  __int64 v6; // rdx
  _QWORD v7[5]; // [rsp+20h] [rbp-50h] BYREF
  char *v8; // [rsp+48h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-20h] BYREF
  char v10; // [rsp+68h] [rbp-8h]
  struct _LUID v11; // [rsp+98h] [rbp+28h] BYREF
  int v12; // [rsp+A0h] [rbp+30h] BYREF
  char v13; // [rsp+A8h] [rbp+38h] BYREF

  v13 = a4;
  v12 = a3;
  v11 = a2;
  v10 = 0;
  v8 = (char *)(this + 2);
  KeAcquireInStackQueuedSpinLock(this + 2, &LockHandle);
  this[3] = (KSPIN_LOCK)KeGetCurrentThread();
  v5 = (HOSTVMMONITORMAPPING *)*this;
  v7[0] = &v11;
  v7[1] = &v12;
  v7[2] = &v13;
  v10 = 1;
  do
  {
    if ( v5 == (HOSTVMMONITORMAPPING *)this )
    {
      break;
    }
    v6 = (__int64)v5;
    v5 = *(HOSTVMMONITORMAPPING **)v5;
  }
  while ( lambda_3e10a6c53a076eca3525754a494039ed_::operator()((__int64)v7, v6) );
  if ( v10 )
  {
    v10 = 0;
    *((_QWORD *)v8 + 1) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
