/*
 * XREFs of IoOpenDeviceInterfaceRegistryKey
 * Callers:
 *     DifIoOpenDeviceInterfaceRegistryKeyWrapper
 *     IoWMISuggestInstanceName
 * Callees:
 *     _CmOpenDeviceInterfaceRegKey
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExReleaseResourceLite
 *     IopApplyMutableTagToRegistryKey
 *     KeLeaveCriticalRegion
 *     memmove
 *     PnpUnicodeStringToWstrFree
 */

NTSTATUS __stdcall IoOpenDeviceInterfaceRegistryKey(
        PUNICODE_STRING SymbolicLinkName,
        ACCESS_MASK DesiredAccess,
        PHANDLE DeviceInterfaceRegKey)
{
  WCHAR *v6; // rsi
  wchar_t *Buffer; // r9
  unsigned __int64 Length; // rcx
  __int64 MaximumLength; // rdx
  WCHAR *Pool2; // rax
  WCHAR *v11; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v13; // r9
  NTSTATUS v14; // ebx

  v6 = 0LL;
  if ( !SymbolicLinkName )
  {
    goto LABEL_15;
  }
  Buffer = SymbolicLinkName->Buffer;
  if ( !Buffer )
  {
    goto LABEL_15;
  }
  Length = SymbolicLinkName->Length;
  if ( !(_WORD)Length )
  {
    goto LABEL_15;
  }
  MaximumLength = SymbolicLinkName->MaximumLength;
  if ( (unsigned __int16)MaximumLength >= 2u )
  {
    if ( (unsigned __int16)Length <= (unsigned __int16)MaximumLength )
    {
      if ( *Buffer
        && ((_WORD)Length != (_WORD)MaximumLength || Buffer[((unsigned __int64)(unsigned int)Length >> 1) - 1])
        && (Length > MaximumLength - 2 || Buffer[(Length >> 1) - 1] && Buffer[Length >> 1]) )
      {
        Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, Length + 2, 'uspP');
        v11 = Pool2;
        if ( !Pool2 )
        {
          v14 = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_14;
        }
        memmove(Pool2, SymbolicLinkName->Buffer, SymbolicLinkName->Length);
        v6 = v11;
        v11[(unsigned __int64)SymbolicLinkName->Length >> 1] = 0;
      }
      else
      {
        v6 = Buffer;
      }
      goto LABEL_12;
    }
LABEL_15:
    v14 = STATUS_INVALID_PARAMETER;
    goto LABEL_14;
  }
LABEL_12:
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  v14 = CmOpenDeviceInterfaceRegKey(*(_QWORD **)&PiPnpRtlCtx, v6, 50, v13, DesiredAccess, 1, DeviceInterfaceRegKey, 0LL);
  if ( v14 >= 0 && DeviceInterfaceRegKey )
  {
    IopApplyMutableTagToRegistryKey(*DeviceInterfaceRegKey);
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
LABEL_14:
  PnpUnicodeStringToWstrFree(v6, (__int64)SymbolicLinkName);
  return v14;
}
