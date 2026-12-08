/*
 * XREFs of IopReleaseDeviceResources
 * Callers:
 *     PnpDisableDevice
 *     PnpDriverLoadingFailed
 *     PnpRemoveLockedDeviceNode
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     _CmOpenDeviceRegKey
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     IopLegacyResourceAllocation
 *     IopQueryDeviceResources
 *     KeLeaveCriticalRegion
 *     PipSetDevNodeFlags
 *     PnpRequestDeviceAction
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall IopReleaseDeviceResources(__int64 a1, int a2)
{
  bool v2; // zf
  _DWORD *v3; // rsi
  ULONG DataSize; // r14d
  unsigned int *Data; // rbx
  __int64 result; // rax
  const wchar_t *v9; // rdx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // rdx
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-10h] BYREF
  ULONG v13; // [rsp+90h] [rbp+40h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+50h] BYREF
  unsigned int *v15; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 416) == 0LL;
  v3 = (_DWORD *)(a1 + 396);
  KeyHandle = 0LL;
  ValueName = 0LL;
  if ( v2 && (*v3 & 0x80u) == 0 )
  {
    return 0LL;
  }
  DataSize = 0;
  Data = 0LL;
  v13 = 0;
  v15 = 0LL;
  if ( a2 && (*v3 & 1) == 0 && (int)IopQueryDeviceResources(*(struct _DEVICE_OBJECT **)(a1 + 32), 0, &v15, &v13) >= 0 )
  {
    DataSize = v13;
    Data = v15;
  }
  result = IopLegacyResourceAllocation(-1, PnpDriverObject, *(_QWORD *)(a1 + 32), 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    PnpRequestDeviceAction(0LL, 0, 0, 0LL, 0LL, 0LL, 0LL);
    if ( a2 && (*v3 & 1) == 0 )
    {
      v9 = *(const wchar_t **)(a1 + 48);
      KeyHandle = 0LL;
      if ( (int)CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, v9, 20, 0, 983103, Data != 0LL, (__int64)&KeyHandle, 0LL) >= 0 )
      {
        *(_DWORD *)&ValueName.Length = 1441812;
        ValueName.Buffer = (wchar_t *)L"BootConfig";
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
        if ( Data )
        {
          ZwSetValueKey(KeyHandle, &ValueName, 0, 8u, Data, DataSize);
        }
        else
        {
          ZwDeleteValueKey(KeyHandle, &ValueName);
        }
        ExReleaseResourceLite(&PnpRegistryDeviceResource);
        KeLeaveCriticalRegion();
        ZwClose(KeyHandle);
      }
      if ( Data )
      {
        PipSetDevNodeFlags(a1, 0x40u);
        v11 = *(_QWORD *)(a1 + 32);
        *(_QWORD *)(a1 + 544) = Data;
        guard_dispatch_icall_no_overrides(4LL, v11, Data);
      }
    }
    return 0LL;
  }
  return result;
}
