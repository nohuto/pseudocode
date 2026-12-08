/*
 * XREFs of VidSchDdiNotifyDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0dq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchDdiNotifyDpcWorker
 */

NTSTATUS __fastcall VidSchDdiNotifyDpc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 DxgAdapter; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  NTSTATUS result; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // [rsp+20h] [rbp-40h]
  int v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  char v15; // [rsp+40h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF

  v13 = -1;
  v14 = 0LL;
  if ( (qword_14008C010 & 2) != 0 )
  {
    v15 = 1;
    v13 = 5043;
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 5043);
    }
  }
  else
  {
    v15 = 0;
  }
  ((void (__fastcall *)(int *, __int64, __int64))DxgCoreInterface[82])(&v13, 5043LL, a3);
  if ( (DpiGetSchedulerCallbackState(a1) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    DxgAdapter = DpiGetDxgAdapter(a1);
    v7 = DxgAdapter;
    if ( DxgAdapter )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(DxgAdapter + 3240) + 744LL);
      if ( v8 )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 2040), &LockHandle);
        VidSchDdiNotifyDpcWorker(*(_QWORD *)(v7 + 3240), 1);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
  }
  else if ( (byte_14008C2C2 & 1) != 0 )
  {
    LODWORD(v12) = 0;
    McTemplateK0dq_EtwWriteTransfer(v4, &NotifyDpcCB, v5, -2, v12);
  }
  result = ((__int64 (__fastcall *)(int *))DxgCoreInterface[83])(&v13);
  if ( v15 )
  {
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      return McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v13);
    }
  }
  return result;
}
