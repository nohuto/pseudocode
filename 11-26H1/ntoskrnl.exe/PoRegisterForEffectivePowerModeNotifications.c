/*
 * XREFs of PoRegisterForEffectivePowerModeNotifications
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExSubscribeWnfStateChange
 *     ExUnsubscribeWnfStateChange
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

NTSTATUS PoRegisterForEffectivePowerModeNotifications(
        ULONG Version,
        PPO_EFFECTIVE_POWER_MODE_CALLBACK Callback,
        PVOID Context,
        PO_EPM_HANDLE *RegistrationHandle,
        PDEVICE_OBJECT DeviceObject)
{
  signed __int64 *Pool2; // rax
  PO_EPM_HANDLE v10; // rsi
  NTSTATUS v11; // edi
  signed __int64 *v12; // rbx
  NTSTATUS v13; // eax
  _EX_RUNDOWN_REF *v14; // rbp
  _EX_RUNDOWN_REF *v16; // [rsp+30h] [rbp-48h] BYREF

  v16 = 0LL;
  if ( Version - 1 > 1 || !Callback || !RegistrationHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Pool2 = (signed __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'teSP');
  v10 = (PO_EPM_HANDLE)Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v12 = Pool2 + 5;
  Pool2[6] = 0LL;
  Pool2[5] = 0LL;
  PopAcquireRwLockExclusive((struct _KTHREAD *)(Pool2 + 5));
  *((_QWORD *)v10 + 1) = DeviceObject;
  *(_DWORD *)v10 = Version;
  *((_QWORD *)v10 + 10) = Context;
  *((_DWORD *)v10 + 4) = -1;
  *((_DWORD *)v10 + 8) = -1122885;
  *((_QWORD *)v10 + 7) = Callback;
  v13 = ExSubscribeWnfStateChange(
          &v16,
          &WNF_PO_EFFECTIVE_POWER_MODE,
          1,
          0,
          (__int64)&PopWnfEffectivePowerModeCallback,
          (__int64)v10);
  v14 = v16;
  *((_QWORD *)v10 + 3) = v16;
  v11 = v13;
  *RegistrationHandle = v10;
  PopReleaseRwLock(v12);
  if ( v11 )
  {
    if ( v14 )
    {
      ExUnsubscribeWnfStateChange(v14);
    }
    ExFreePoolWithTag(v10, 'teSP');
  }
  return v11;
}
