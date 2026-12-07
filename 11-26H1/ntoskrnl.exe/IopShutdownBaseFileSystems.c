/*
 * XREFs of IopShutdownBaseFileSystems
 * Callers:
 *     IoShutdownSystem
 * Callees:
 *     IoBuildSynchronousFsdRequest
 *     IofCallDriver
 *     IoGetAttachedDevice
 *     IopDecrementDeviceObjectRef
 *     IopIncrementDeviceObjectRefCount
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

LONG_PTR __fastcall IopShutdownBaseFileSystems(LONG_PTR *a1)
{
  LONG_PTR *v2; // rbx
  LONG_PTR result; // rax
  LONG_PTR *v4; // rsi
  __int64 v5; // r8
  SIZE_T v6; // r9
  struct _DEVICE_OBJECT *AttachedDevice; // rbx
  IRP *v8; // rax
  LONG_PTR v9; // rax
  __int64 v10; // r8
  SIZE_T v11; // r9
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+50h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v2 = (LONG_PTR *)*a1;
  if ( *(LONG_PTR **)(*a1 + 8) != a1 || (result = *v2, *(LONG_PTR **)(*v2 + 8) != v2) )
  {
LABEL_15:
    __fastfail(3u);
  }
  *a1 = result;
  *(_QWORD *)(result + 8) = a1;
  while ( v2 != a1 )
  {
    v4 = v2 - 10;
    *v2 = 0LL;
    v2[1] = 0LL;
    PsReferenceSiloContext(v2 - 10);
    IopIncrementDeviceObjectRefCount((ULONG_PTR)(v2 - 10), 1, v5, v6);
    if ( *(v2 - 7) )
    {
      AttachedDevice = IoGetAttachedDevice((PDEVICE_OBJECT)(v2 - 10));
    }
    else
    {
      AttachedDevice = (struct _DEVICE_OBJECT *)(v2 - 10);
    }
    v8 = IoBuildSynchronousFsdRequest(0x10u, AttachedDevice, 0LL, 0, 0LL, &Object, &IoStatusBlock);
    if ( v8 && IofCallDriver(AttachedDevice, v8) == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    }
    v2 = (LONG_PTR *)*a1;
    if ( *(LONG_PTR **)(*a1 + 8) != a1 )
    {
      goto LABEL_15;
    }
    v9 = *v2;
    if ( *(LONG_PTR **)(*v2 + 8) != v2 )
    {
      goto LABEL_15;
    }
    *a1 = v9;
    *(_QWORD *)(v9 + 8) = a1;
    KeResetEvent(&Object);
    LOBYTE(v10) = 1;
    IopDecrementDeviceObjectRef((ULONG_PTR)v4, 0, v10, v11);
    result = ObfDereferenceObject(v4);
  }
  return result;
}
