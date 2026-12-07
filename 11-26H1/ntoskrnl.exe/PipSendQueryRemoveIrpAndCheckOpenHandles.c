/*
 * XREFs of PipSendQueryRemoveIrpAndCheckOpenHandles
 * Callers:
 *     PiProcessQueryAndCancelRemoval
 * Callees:
 *     IoGetDeviceAttachmentBaseRef
 *     KeDelayExecutionThread
 *     ObfDereferenceObject
 *     PnpCollectOpenHandles
 *     PnpDeleteLockedDeviceNodes
 *     PnpFreeVetoInformation
 *     PnpIsChainDereferenced
 *     PnpLogVetoInformation
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PipSendQueryRemoveIrpAndCheckOpenHandles(
        int a1,
        __int64 a2,
        unsigned int **a3,
        unsigned int a4,
        __int64 a5,
        LARGE_INTEGER Interval)
{
  __int64 v6; // r15
  _DWORD *QuadPart; // r14
  UNICODE_STRING *v11; // r12
  int v12; // edi
  __int64 v13; // rax
  unsigned int i; // ebx
  __int64 v15; // rcx
  struct _DEVICE_OBJECT *v16; // rbx
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  PDEVICE_OBJECT v18; // rbx
  char *DeviceNode; // rdx
  __int128 v21; // [rsp+40h] [rbp-38h] BYREF
  __int128 v22; // [rsp+50h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-18h]
  PDEVICE_OBJECT DeviceObject; // [rsp+C8h] [rbp+50h] BYREF

  v6 = *(_QWORD *)(a2 + 160);
  QuadPart = (_DWORD *)Interval.QuadPart;
  v23 = 0LL;
  DeviceObject = 0LL;
  v11 = (UNICODE_STRING *)(Interval.QuadPart + 8);
  v12 = PnpDeleteLockedDeviceNodes(
          v6,
          a3,
          0,
          1,
          *(_DWORD *)(a2 + 16),
          *(_DWORD *)(a2 + 20),
          (LARGE_INTEGER)Interval.QuadPart,
          (UNICODE_STRING *)(Interval.QuadPart + 8));
  v13 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  *(_WORD *)((char *)&v23 + 5) = (a1 & 0xFFFFFFFB) == 0;
  v22 = 0LL;
  if ( v6 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL);
  }
  LODWORD(v23) = 0;
  *((_QWORD *)&v21 + 1) = v13 + 40;
  *((_QWORD *)&v22 + 1) = &v22;
  *(_QWORD *)&v22 = &v22;
  *(_QWORD *)&v21 = 0LL;
  BYTE4(v23) = (NtGlobalFlag & 0x4000) != 0;
  if ( v12 < 0 )
  {
    if ( *QuadPart == 6 )
    {
      PnpCollectOpenHandles(a5, a4, (__int64)&v21);
    }
  }
  else
  {
    v12 = 0;
    Interval.QuadPart = -1000000LL;
    for ( i = 0; i < 0x32; ++i )
    {
      if ( i )
      {
        KeDelayExecutionThread(0, 0, &Interval);
      }
      if ( !PnpIsChainDereferenced(a5, a4, 1, 0, &DeviceObject) )
      {
        goto LABEL_19;
      }
    }
    v15 = a5;
    v16 = DeviceObject;
    *QuadPart = 5;
    PnpCollectOpenHandles(v15, a4, (__int64)&v21);
    if ( v16 )
    {
      DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(v16);
      v18 = DeviceAttachmentBaseRef;
      if ( DeviceAttachmentBaseRef )
      {
        DeviceNode = (char *)DeviceAttachmentBaseRef->DeviceObjectExtension->DeviceNode;
      }
      else
      {
        DeviceNode = 0LL;
      }
      RtlCopyUnicodeString(v11, (PCUNICODE_STRING)(DeviceNode + 40));
      ObfDereferenceObject(v18);
    }
    else
    {
      RtlInitUnicodeString(v11, 0LL);
    }
    PnpDeleteLockedDeviceNodes(v6, a3, 1, 1, 0, 0, 0LL, 0LL);
    v12 = -2147483608;
  }
LABEL_19:
  if ( BYTE5(v23) )
  {
    PnpLogVetoInformation(*((__int64 *)&v21 + 1), &v22);
    PnpFreeVetoInformation((_QWORD **)&v22);
  }
  return (unsigned int)v12;
}
