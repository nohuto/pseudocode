/*
 * XREFs of NtfsClearSfioReservation
 * Callers:
 *     NtfsCommonCleanup
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsCallStorageDriver
 */

__int64 __fastcall NtfsClearSfioReservation(
        __int64 a1,
        _IRP *a2,
        _FILE_OBJECT *a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  bool v9; // zf
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v13; // rax
  _IRP *MasterIrp; // rbp
  int v15; // r9d
  unsigned int v16; // r9d
  NTSTATUS v17; // [rsp+40h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+48h] [rbp-30h] BYREF

  result = 0LL;
  v17 = 0;
  v9 = (*(_DWORD *)(a6 + 8) & 0x100000) == 0;
  memset(&Event, 0, sizeof(Event));
  if ( !v9 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].FileObject = a3;
    v13 = a2->Tail.Overlay.CurrentStackLocation;
    v13[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsSimpleCompletionRoutine;
    v13[-1].Context = &Event;
    v13[-1].Control = -32;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    CurrentStackLocation[-1].Parameters.Read.Length = 0;
    CurrentStackLocation[-1].Parameters.Create.Options = 0;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 5685316;
    CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
    v15 = NtfsCallStorageDriver(a1, *(_DEVICE_OBJECT **)(a4 + 224), a2, a4, a5, 0LL, &v17);
    if ( v15 >= 0 )
    {
      v15 = v17;
    }
    if ( v15 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    a2->AssociatedIrp.MasterIrp = MasterIrp;
    ClearFlagInterlocked((unsigned int *)(a6 + 8), 0x100000);
    return v16;
  }
  return result;
}
