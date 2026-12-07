/*
 * XREFs of PiQueryAndAllocateBootResources
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     _CmOpenDeviceRegKey
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopQueryDeviceResources
 *     KeLeaveCriticalRegion
 *     PipSetDevNodeFlags
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwSetValueKey
 */

__int64 __fastcall PiQueryAndAllocateBootResources(__int64 a1)
{
  unsigned int *Data; // rbx
  ULONG DataSize; // r14d
  int v3; // esi
  struct _KTHREAD *CurrentThread; // rax
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-10h] BYREF
  ULONG v8; // [rsp+90h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+48h] BYREF
  unsigned int *v10; // [rsp+A0h] [rbp+50h] BYREF

  Data = 0LL;
  DataSize = 0;
  v3 = 0;
  v8 = 0;
  ValueName = 0LL;
  v10 = 0LL;
  Handle = 0LL;
  if ( !*(_QWORD *)(a1 + 544) )
  {
    v3 = IopQueryDeviceResources(*(struct _DEVICE_OBJECT **)(a1 + 32), 0, &v10, &v8);
    if ( v3 >= 0 )
    {
      DataSize = v8;
      Data = v10;
    }
  }
  if ( (*(_DWORD *)(a1 + 396) & 0x2000) == 0
    || *(_DWORD *)(a1 + 404) != 9 && *(_DWORD *)(a1 + 404) != 3 && *(_DWORD *)(a1 + 404) != 19 )
  {
    if ( (int)CmOpenDeviceRegKey(
                *(_QWORD **)&PiPnpRtlCtx,
                *(const wchar_t **)(a1 + 48),
                20,
                0,
                983103,
                Data != 0LL,
                (__int64)&Handle,
                0LL) < 0 )
    {
      Handle = 0LL;
    }
    if ( Handle && !*(_QWORD *)(a1 + 544) )
    {
      *(_DWORD *)&ValueName.Length = 1441812;
      ValueName.Buffer = (wchar_t *)L"BootConfig";
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
      if ( Data )
      {
        ZwSetValueKey(Handle, &ValueName, 0, 8u, Data, DataSize);
      }
      else
      {
        ZwDeleteValueKey(Handle, &ValueName);
      }
      ExReleaseResourceLite(&PnpRegistryDeviceResource);
      KeLeaveCriticalRegion();
      if ( !Data )
      {
        goto LABEL_10;
      }
      v3 = guard_dispatch_icall_no_overrides(4LL, *(_QWORD *)(a1 + 32), Data);
      if ( v3 >= 0 )
      {
        PipSetDevNodeFlags(a1, 0x40u);
      }
    }
  }
  if ( Data )
  {
    ExFreePoolWithTag(Data, 0);
  }
LABEL_10:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v3;
}
