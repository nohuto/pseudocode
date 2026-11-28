/*
 * XREFs of ?PmQueryStorageProperty@@YAJPEAU_DEVICE_EXTENSION@@W4_STORAGE_PROPERTY_ID@@KPEAPEAX@Z @ 0x1400254D0
 * Callers:
 *     ?PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140029474 (-PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 */

__int64 __fastcall PmQueryStorageProperty(struct _DEVICE_EXTENSION *a1, unsigned int a2, ULONG a3, void **a4)
{
  _DEVICE_OBJECT *v4; // rbx
  _IRP *v9; // rax
  NTSTATUS Status; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v12; // rdi
  _DEVICE_OBJECT *v13; // rcx
  ULONG OutputBuffer[2]; // [rsp+50h] [rbp-29h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-21h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-9h] BYREF
  _BYTE InputBuffer[12]; // [rsp+80h] [rbp+7h] BYREF

  v4 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 2);
  *(_DWORD *)InputBuffer = a2;
  *(_QWORD *)OutputBuffer = 0LL;
  *(_QWORD *)&InputBuffer[4] = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v9 = IoBuildDeviceIoControlRequest(0x2D1400u, v4, InputBuffer, 0xCu, OutputBuffer, 8u, 0, &Event, &IoStatusBlock);
  if ( !v9 )
    return (unsigned int)-1073741670;
  Status = IofCallDriver(v4, v9);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    if ( OutputBuffer[1] > a3 )
      a3 = OutputBuffer[1];
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, a3, 1112108368LL);
    v12 = Pool2;
    if ( Pool2 )
    {
      v13 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 2);
      *(_QWORD *)InputBuffer = a2;
      Status = PmSendDeviceControl(v13, 0x2D1400u, InputBuffer, 0xCu, Pool2, a3, 0);
      if ( Status >= 0 )
      {
        if ( v12[1] != a3 )
          v12[1] = a3;
        if ( *a4 )
          ExFreePoolWithTag(*a4, 0);
        *a4 = v12;
      }
      else
      {
        ExFreePoolWithTag(v12, 0);
      }
      return (unsigned int)Status;
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Status;
}
