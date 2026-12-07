/*
 * XREFs of ?TriggerRemoteVsync@HOSTVMMONITORMAPPING@@QEAAXU_LUID@@IJ_K@Z
 * Callers:
 *     ?NotifyDpc@DXGDODPRESENT@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?SignalVSyncEvent@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     _lambda_fc14766e145739d9b3453a2e4b243298_::_lambda_fc14766e145739d9b3453a2e4b243298_
 *     HOSTVMMONITORMAPPING::IterateList__lambda_0da004af17445c1fb3ec3ba27de1a08b___
 */

void HOSTVMMONITORMAPPING::TriggerRemoteVsync(KSPIN_LOCK *this, struct _LUID a2, int a3, int a4, ...)
{
  bool v5; // zf
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  _OWORD v8[2]; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v9[4]; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v10[8]; // [rsp+78h] [rbp+1Fh] BYREF
  char *v11; // [rsp+80h] [rbp+27h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp+2Fh] BYREF
  char v13; // [rsp+A0h] [rbp+47h]
  struct _LUID v14; // [rsp+C0h] [rbp+67h] BYREF
  int v15; // [rsp+C8h] [rbp+6Fh] BYREF
  int v16; // [rsp+D0h] [rbp+77h] BYREF
  va_list va; // [rsp+D8h] [rbp+7Fh] BYREF

  va_start(va, a4);
  v16 = a4;
  v15 = a3;
  v14 = a2;
  v13 = 0;
  v11 = (char *)(this + 2);
  KeAcquireInStackQueuedSpinLock(this + 2, &LockHandle);
  this[3] = (KSPIN_LOCK)KeGetCurrentThread();
  v5 = *((_BYTE *)this + 32) == 0;
  v13 = 1;
  if ( v5 )
  {
    v6 = lambda_fc14766e145739d9b3453a2e4b243298_::_lambda_fc14766e145739d9b3453a2e4b243298_(
           v9,
           (__int64)&v14,
           (__int64)&v15,
           (__int64)&v16,
           (__int64)va);
    v7 = v6[1];
    v8[0] = *v6;
    v8[1] = v7;
    HOSTVMMONITORMAPPING::IterateList__lambda_0da004af17445c1fb3ec3ba27de1a08b___((_QWORD **)this, (__int64)v8);
    if ( v13 )
    {
      v13 = 0;
      *((_QWORD *)v11 + 1) = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v10);
  }
}
