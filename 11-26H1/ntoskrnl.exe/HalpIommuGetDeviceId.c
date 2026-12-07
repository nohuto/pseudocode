/*
 * XREFs of HalpIommuGetDeviceId
 * Callers:
 *     HalpQueryIommuReservedRegionInformation
 *     IommuDomainAttachDevice
 *     IommupCreateDeviceId
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpMmAllocCtxAlloc
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IoQueryInterface
 *     memset_0
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall HalpIommuGetDeviceId(_QWORD *Object, __int64 *a2)
{
  __int64 v4; // r14
  struct _NAMED_PIPE_CREATE_PARAMETERS *DeviceAttachmentBaseRefWithTag; // rdi
  int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v10; // rax
  USHORT v11; // [rsp+40h] [rbp-29h] BYREF
  __int64 v12; // [rsp+48h] [rbp-21h]
  __int64 v13; // [rsp+D8h] [rbp+6Fh] BYREF

  memset_0(&v11, 0, 0x50uLL);
  v13 = 0LL;
  v4 = 0LL;
  DeviceAttachmentBaseRefWithTag = (struct _NAMED_PIPE_CREATE_PARAMETERS *)IoGetDeviceAttachmentBaseRefWithTag(
                                                                             Object,
                                                                             'tlfD');
  v6 = IoQueryInterface(
         Object,
         0,
         (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE,
         0x50u,
         2u,
         DeviceAttachmentBaseRefWithTag,
         &v11);
  ObfDereferenceObjectWithTag(DeviceAttachmentBaseRefWithTag, 'tlfD');
  if ( v6 >= 0 )
  {
    v7 = guard_dispatch_icall_no_overrides(v12, 0LL, 0LL, &v13);
    v6 = v7;
    if ( v7 == -1073741789 )
    {
      if ( v13 )
      {
        v10 = HalpMmAllocCtxAlloc(v8, v13);
        v4 = v10;
        if ( v10 )
        {
          v6 = guard_dispatch_icall_no_overrides(v12, v13, v10, 0LL);
        }
        else
        {
          v6 = -1073741670;
        }
        goto LABEL_4;
      }
    }
    else if ( v7 < 0 )
    {
LABEL_4:
      guard_dispatch_icall_no_overrides(v12);
      goto LABEL_5;
    }
    v6 = -1073741823;
    goto LABEL_4;
  }
  if ( v6 != -1073741670 )
  {
    v6 = -1073741275;
  }
LABEL_5:
  *a2 = v4;
  return (unsigned int)v6;
}
