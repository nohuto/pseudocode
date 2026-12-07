/*
 * XREFs of HOSTVMMONITORMAPPING_TriggerRemoteVsync
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     _lambda_fc14766e145739d9b3453a2e4b243298_::_lambda_fc14766e145739d9b3453a2e4b243298_
 *     HOSTVMMONITORMAPPING::IterateList__lambda_0da004af17445c1fb3ec3ba27de1a08b___
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall HOSTVMMONITORMAPPING_TriggerRemoteVsync(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v8; // rdi
  bool v9; // zf
  _OWORD *v10; // rax
  __int128 v11; // xmm1
  __int64 v12; // rdx
  __int64 v13; // r8
  _OWORD v14[2]; // [rsp+60h] [rbp-49h] BYREF
  _QWORD v15[4]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v16[8]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v17; // [rsp+A8h] [rbp-1h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp+7h] BYREF
  char v19; // [rsp+C8h] [rbp+1Fh]
  __int64 v20; // [rsp+110h] [rbp+67h] BYREF
  int v21; // [rsp+118h] [rbp+6Fh] BYREF
  int v22; // [rsp+120h] [rbp+77h] BYREF
  __int64 v23; // [rsp+128h] [rbp+7Fh] BYREF

  if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2731;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(2731LL, v12, v13, 0LL, 2, -1, L"m_pGlobal != NULL", 171, 0, 0, 0, 0);
      }
    }
  }
  v8 = *(_QWORD *)&DXGGLOBAL::m_pGlobal;
  v20 = a4;
  v21 = a3;
  v22 = a2;
  v23 = a1;
  v17 = *(_QWORD *)&DXGGLOBAL::m_pGlobal + 305360LL;
  v19 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 305360LL), &LockHandle);
  *(_QWORD *)(v8 + 305368) = KeGetCurrentThread();
  v9 = *(_BYTE *)(v8 + 305376) == 0;
  v19 = 1;
  if ( v9 )
  {
    v10 = lambda_fc14766e145739d9b3453a2e4b243298_::_lambda_fc14766e145739d9b3453a2e4b243298_(
            v15,
            (__int64)&v23,
            (__int64)&v22,
            (__int64)&v21,
            (__int64)&v20);
    v11 = v10[1];
    v14[0] = *v10;
    v14[1] = v11;
    HOSTVMMONITORMAPPING::IterateList__lambda_0da004af17445c1fb3ec3ba27de1a08b___(
      (_QWORD **)(v8 + 305344),
      (__int64)v14);
    if ( v19 )
    {
      v19 = 0;
      *(_QWORD *)(v17 + 8) = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v16);
  }
}
