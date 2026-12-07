/*
 * XREFs of DpSynchronizeExecution
 * Callers:
 *     DpiMiracastChunkInfoCallbackDpc
 *     DpiProcessMiracastNotifyDpc
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DpSynchronizeExecution(__int64 a1, KSYNCHRONIZE_ROUTINE *a2, void *a3, unsigned int a4, BOOLEAN *a5)
{
  char v7; // r15
  __int64 v8; // rdi
  __int64 v9; // rbx
  NTSTATUS v10; // eax
  int v11; // esi
  _KINTERRUPT *v12; // rcx
  int v13; // eax
  __int64 v14; // r9
  int v16; // ecx
  KIRQL v17; // di
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v7 = 0;
  v8 = a4;
  if ( !a1 || !a2 || !a5 )
  {
    v9 = 0LL;
    v11 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2878;
    goto LABEL_21;
  }
  v9 = *(_QWORD *)(a1 + 64);
  if ( !v9 || *(_DWORD *)(v9 + 16) != 1953656900 || (unsigned int)(*(_DWORD *)(v9 + 20) - 2) > 1 )
  {
    v11 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2891;
    goto LABEL_21;
  }
  if ( KeGetCurrentIrql() > 2u )
  {
    v16 = *(_DWORD *)(v9 + 236);
    v11 = 0;
    if ( v16 != 2 && (*(_DWORD *)(v9 + 240) != 2 || ((v16 - 3) & 0xFFFFFFFC) != 0 || v16 == 4) && v16 != 1 )
    {
      v11 = -1073741130;
      WdLogSingleEntry1(2LL, -1073741130LL);
      WdLogGlobalForLineNumber = 2920;
      goto LABEL_21;
    }
  }
  else
  {
    v10 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v9 + 64), &DpSynchronizeExecution, File, 1u, 0x20u);
    v11 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(2LL, v10);
      WdLogGlobalForLineNumber = 2908;
      goto LABEL_21;
    }
    v7 = 1;
  }
  v12 = *(_KINTERRUPT **)(v9 + 1392);
  if ( !v12 )
  {
    v17 = KfRaiseIrql(3u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 1472), &LockHandle);
    *a5 = ((__int64 (__fastcall *)(void *))a2)(a3);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeLowerIrql(v17);
LABEL_16:
    if ( v11 >= 0 )
    {
      goto LABEL_17;
    }
    goto LABEL_21;
  }
  v13 = *(_DWORD *)(v9 + 1384);
  if ( v13 == 2 )
  {
LABEL_15:
    *a5 = KeSynchronizeExecution(v12, a2, a3);
    goto LABEL_16;
  }
  if ( v13 != 3 )
  {
    goto LABEL_16;
  }
  v14 = *(_QWORD *)(v9 + 1400);
  if ( *(_DWORD *)(v14 + 4) > (unsigned int)v8 )
  {
    v12 = *(_KINTERRUPT **)(v14 + 48 * v8 + 24);
    goto LABEL_15;
  }
  v11 = -1073741811;
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 2982;
LABEL_21:
  WdLogSingleEntry1(2LL, v11);
  WdLogGlobalForLineNumber = 2999;
LABEL_17:
  if ( v7 )
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v9 + 64), &DpSynchronizeExecution, 0x20u);
  }
  return (unsigned int)v11;
}
