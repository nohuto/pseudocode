/*
 * XREFs of PopSystemIrpCompletion
 * Callers:
 *     PopFxNotifyPendingSIrpReady
 *     PopFxUnregisterDevice
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     IoFindDeviceThatFailedIrp
 *     KeReleaseSemaphore
 *     ObfDereferenceObjectWithTag
 *     PopCompleteNotifyTransitionCommon
 *     PopDequeueQuerySetIrp
 *     PopFreeIrp
 *     PopFxDereferenceDevice
 *     PopFxIncrementDeviceSleepCount
 *     PopFxLockDevice
 *     PopFxNotifyPostSIrpCompletion
 */

__int64 __fastcall PopSystemIrpCompletion(__int64 a1, IRP *a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  NTSTATUS Status; // eax
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // esi
  int v10; // edi
  __int64 DeviceThatFailedIrp; // rsi
  PRKSEMAPHORE *v12; // rbx
  IRP *v14; // [rsp+30h] [rbp-48h] BYREF
  NTSTATUS v15; // [rsp+38h] [rbp-40h]
  int v16; // [rsp+3Ch] [rbp-3Ch]
  _QWORD v17[2]; // [rsp+40h] [rbp-38h] BYREF

  v4 = *(_QWORD *)(a3 + 216);
  v5 = *((_QWORD *)&a2->Tail.CompletionKey + 9 * a2->StackCount + 10);
  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    Status = a2->IoStatus.Status;
    v16 = 0;
    v14 = a2;
    v15 = Status;
    v17[1] = 16LL;
    v17[0] = &v14;
    EtwTraceKernelEvent((unsigned int)v17, 1, -2147450880, 4647, 5249026);
  }
  if ( *(_BYTE *)(v5 + 184) != 2
    || (v7 = PopFxLockDevice(v4 - 160, 0, 0), (v8 = v7) == 0)
    || (!*(_QWORD *)(v7 + 136) ? (v9 = 0) : (v9 = PopFxNotifyPostSIrpCompletion(v7, (__int64)a2)),
        PopFxDereferenceDevice(v8, 0),
        v9 != 259) )
  {
    v10 = 0;
    if ( (DWORD1(PopCurrentBroadcast) & 0x800000) == 0 )
    {
      v10 = a2->IoStatus.Status;
    }
    if ( v10 >= 0 )
    {
      DeviceThatFailedIrp = 0LL;
    }
    else
    {
      DeviceThatFailedIrp = IoFindDeviceThatFailedIrp((__int64)a2);
    }
    PopDequeueQuerySetIrp((__int64)a2);
    PopFreeIrp(a2);
    v12 = (PRKSEMAPHORE *)qword_140F110B0;
    if ( (unsigned __int8)(*(_BYTE *)qword_140F110B0 - 2) <= 1u && *((int *)qword_140F110B0 + 1) > 1 )
    {
      PopFxIncrementDeviceSleepCount(*(_QWORD *)(v4 - 128));
      ObfDereferenceObjectWithTag(*(PVOID *)(v4 - 128), 'rIoP');
    }
    PopCompleteNotifyTransitionCommon((__int64)v12, v4, v10, DeviceThatFailedIrp);
    KeReleaseSemaphore(v12[5], 0, 1, 0);
  }
  return 3221225494LL;
}
