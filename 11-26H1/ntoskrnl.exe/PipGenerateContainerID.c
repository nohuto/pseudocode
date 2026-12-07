/*
 * XREFs of PipGenerateContainerID
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePool
 *     ExReleaseResourceLite
 *     ExUuidCreate
 *     KeLeaveCriticalRegion
 *     memmove
 *     RtlCompareMemory
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlGUIDFromString
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall PipGenerateContainerID(__int64 a1, void *a2, char a3, const WCHAR *a4, _QWORD *a5)
{
  __int64 v6; // rsi
  GUID *p_Guid; // rcx
  NTSTATUS v8; // ebx
  wchar_t *Buffer; // rdi
  unsigned int MaximumLength; // esi
  PVOID Pool2; // rax
  struct _KTHREAD *CurrentThread; // rax
  const wchar_t *v14; // rdx
  int DeviceRegProp; // ebx
  unsigned int v16; // [rsp+40h] [rbp-61h] BYREF
  int v17; // [rsp+44h] [rbp-5Dh] BYREF
  UNICODE_STRING GuidString; // [rsp+48h] [rbp-59h] BYREF
  GUID Guid; // [rsp+58h] [rbp-49h] BYREF
  WCHAR SourceString[40]; // [rsp+70h] [rbp-31h] BYREF

  v16 = 0;
  v17 = 0;
  v6 = a1;
  *(_QWORD *)&GuidString.Length = 0LL;
  *a5 = 0LL;
  GuidString.Buffer = 0LL;
  Guid = 0LL;
  if ( !a3 )
  {
    p_Guid = (GUID *)(*(_QWORD *)(a1 + 16) + 664LL);
    goto LABEL_3;
  }
  if ( a4 )
  {
    v8 = 0;
    if ( !RtlCreateUnicodeString(&GuidString, a4) )
    {
      return (unsigned int)-1073741670;
    }
    goto LABEL_4;
  }
  if ( !a2 )
  {
    goto LABEL_20;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  v14 = *(const wchar_t **)(v6 + 48);
  v16 = 78;
  DeviceRegProp = CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v14, a2, 37, &v17, SourceString, &v16, 0);
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( DeviceRegProp < 0 || v17 != 1 || !RtlCreateUnicodeString(&GuidString, SourceString) )
  {
LABEL_20:
    v8 = ExUuidCreate(&Guid);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
    p_Guid = &Guid;
LABEL_3:
    v8 = RtlStringFromGUIDEx(p_Guid, &GuidString, 1u);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
    goto LABEL_4;
  }
  v8 = RtlGUIDFromString(&GuidString, &Guid);
  if ( v8 < 0 )
  {
LABEL_19:
    RtlFreeAnsiString(&GuidString);
    goto LABEL_20;
  }
  while ( 1 )
  {
    v6 = *(_QWORD *)(v6 + 16);
    if ( !v6 )
    {
      break;
    }
    if ( (GUID *)(v6 + 664) == &Guid || RtlCompareMemory((const void *)(v6 + 664), &Guid, 0x10uLL) == 16 )
    {
      goto LABEL_19;
    }
  }
LABEL_4:
  Buffer = GuidString.Buffer;
  if ( GuidString.Buffer )
  {
    MaximumLength = GuidString.MaximumLength;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, GuidString.MaximumLength, 'nepP');
    *a5 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, Buffer, MaximumLength);
    }
    else
    {
      v8 = STATUS_INSUFFICIENT_RESOURCES;
    }
    ExFreePool(Buffer);
  }
  return (unsigned int)v8;
}
