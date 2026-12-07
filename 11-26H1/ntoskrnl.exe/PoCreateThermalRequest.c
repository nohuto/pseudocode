/*
 * XREFs of PoCreateThermalRequest
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PoCaptureReasonContext
 *     PoDestroyReasonContext
 *     PopAssociateThermalRequest
 */

NTSTATUS PoCreateThermalRequest(
        PVOID *ThermalRequest,
        PDEVICE_OBJECT TargetDeviceObject,
        PDEVICE_OBJECT PolicyDeviceObject,
        PCOUNTED_REASON_CONTEXT Context,
        ULONG Flags)
{
  _QWORD *v5; // rdi
  void *v6; // rbx
  NTSTATUS v9; // esi
  PVOID Pool2; // rax
  signed int v11; // r8d
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0LL;
  v6 = 0LL;
  P = 0LL;
  *ThermalRequest = 0LL;
  if ( TargetDeviceObject && PolicyDeviceObject && Context )
  {
    v9 = PoCaptureReasonContext(Context, 0, PolicyDeviceObject, 1, 0LL, (__int64 *)&P);
    if ( v9 < 0 )
    {
      v5 = P;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x240uLL, 'loCP');
      v5 = P;
      v6 = Pool2;
      if ( Pool2 )
      {
        v11 = Flags;
        *((_QWORD *)Pool2 + 3) = P;
        *((_BYTE *)Pool2 + 16) = 100;
        *((_QWORD *)Pool2 + 6) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *((_QWORD *)Pool2 + 7) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v9 = PopAssociateThermalRequest((__int64)Pool2, TargetDeviceObject, v11 >= 0);
        if ( v9 >= 0 )
        {
          *ThermalRequest = v6;
          return v9;
        }
      }
      else
      {
        v9 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
  }
  else
  {
    v9 = STATUS_INVALID_PARAMETER;
  }
  if ( v5 )
  {
    PoDestroyReasonContext(v5);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'loCP');
  }
  return v9;
}
