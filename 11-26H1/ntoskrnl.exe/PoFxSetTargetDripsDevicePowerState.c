/*
 * XREFs of PoFxSetTargetDripsDevicePowerState
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     PopFxDereferenceDevice
 *     PopFxTryReferenceDevice
 *     PopPepGetMinimumDevicePowerState
 *     RtlInitUnicodeString
 */

NTSTATUS PoFxSetTargetDripsDevicePowerState(POHANDLE Handle, DEVICE_POWER_STATE TargetState)
{
  char v4; // r15
  NTSTATUS v6; // ebx
  __int64 v7; // rcx
  _WORK_QUEUE_ITEM *Pool2; // rax
  unsigned __int16 *v10; // r8
  NTSTATUS v11; // [rsp+30h] [rbp-79h] BYREF
  DEVICE_POWER_STATE v12; // [rsp+34h] [rbp-75h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp-59h] BYREF
  _DWORD *v15; // [rsp+70h] [rbp-39h]
  __int64 v16; // [rsp+78h] [rbp-31h]
  __int64 v17; // [rsp+80h] [rbp-29h]
  _DWORD v18[2]; // [rsp+88h] [rbp-21h] BYREF
  DEVICE_POWER_STATE *v19; // [rsp+90h] [rbp-19h]
  __int64 v20; // [rsp+98h] [rbp-11h]
  NTSTATUS *v21; // [rsp+A0h] [rbp-9h]
  __int64 v22; // [rsp+A8h] [rbp-1h]
  UNICODE_STRING *p_DestinationString; // [rsp+B0h] [rbp+7h]
  __int64 v24; // [rsp+B8h] [rbp+Fh]

  v11 = 0;
  v12 = PowerDeviceUnspecified;
  DestinationString = 0LL;
  if ( !PopFxBasicAccountingDisabled )
  {
    v6 = STATUS_NOT_SUPPORTED;
    goto LABEL_18;
  }
  if ( TargetState == PowerDeviceD0 || TargetState > PowerDeviceD3 )
  {
    goto LABEL_19;
  }
  v4 = dword_140E27480;
  if ( dword_140E27480 == -1 )
  {
    v6 = STATUS_UNSUCCESSFUL;
    goto LABEL_18;
  }
  if ( !Handle )
  {
LABEL_19:
    v6 = STATUS_INVALID_PARAMETER;
    goto LABEL_18;
  }
  v6 = PopFxTryReferenceDevice((__int64)Handle, 2);
  if ( v6 >= 0 )
  {
    if ( (_InterlockedCompareExchange((volatile signed __int32 *)Handle + 216, 0, 0) & 0x10) != 0 )
    {
      v7 = *((_QWORD *)Handle + 7);
      if ( v7 )
      {
        if ( PopPepGetMinimumDevicePowerState(v7, v4, 1, &v11, &v12) )
        {
          if ( TargetState == PowerDeviceUnspecified && v11 == v12 || TargetState == v11 )
          {
            v6 = 0;
LABEL_15:
            PopFxDereferenceDevice((__int64)Handle, 2);
            if ( v6 >= 0 )
            {
              return v6;
            }
            goto LABEL_18;
          }
          if ( v12 <= PowerDeviceD0 || TargetState == PowerDeviceUnspecified || TargetState > v12 )
          {
            Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'MXFP');
            if ( Pool2 )
            {
              Pool2->List.Blink = &Pool2->List;
              Pool2->List.Flink = &Pool2->List;
              Pool2->WorkerRoutine = (void (__fastcall *)(void *))Handle;
              LODWORD(Pool2->Parameter) = TargetState;
              Pool2[1].WorkerRoutine = (void (__fastcall *)(void *))PopFxUpdateVetoMaskWork;
              Pool2[1].Parameter = Pool2;
              Pool2[1].List.Flink = 0LL;
              ExQueueWorkItem(Pool2 + 1, DelayedWorkQueue);
              return v6;
            }
            v6 = STATUS_INSUFFICIENT_RESOURCES;
            goto LABEL_15;
          }
        }
      }
    }
    v6 = STATUS_UNSUCCESSFUL;
    goto LABEL_15;
  }
LABEL_18:
  RtlInitUnicodeString(&DestinationString, &word_140B9AE10);
  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v16 = 2LL;
    v15 = v18;
    v17 = *((_QWORD *)v10 + 1);
    v18[0] = *v10;
    v19 = &v12;
    v21 = &v11;
    p_DestinationString = &DestinationString;
    v18[1] = 0;
    v12 = TargetState;
    v20 = 4LL;
    v11 = v6;
    v22 = 4LL;
    *(_QWORD *)&DestinationString.Length = 0x1000000LL;
    v24 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)&byte_14004B20F, 0LL, 0LL, 7u, &v14);
  }
  return v6;
}
