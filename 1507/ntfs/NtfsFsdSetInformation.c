/*
 * XREFs of NtfsFsdSetInformation @ 0x1C009F3C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C0176068 (NtfsWaitForOplockCompletionEvent.c)
 */

__int64 __fastcall NtfsFsdSetInformation(__int64 a1, _IRP *a2)
{
  unsigned int v3; // ebx
  ULONG_PTR v4; // r15
  BOOLEAN IsOperationSynchronous; // al
  PVOID v6; // rdi
  struct _KEVENT Event; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v9[88]; // [rsp+40h] [rbp-58h] BYREF
  PVOID Context; // [rsp+B0h] [rbp+18h] BYREF
  ULONG_PTR v11; // [rsp+B8h] [rbp+20h]

  memset(v9, 0, 40);
  v3 = 0;
  Context = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  KeEnterCriticalRegion();
  v4 = NtfsInitializeTopLevelIrp((__int64)v9, 0, 0);
  v11 = v4;
  while ( 1 )
  {
    if ( !Context )
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContext((__int64)a2, IsOperationSynchronous, 1, &Context);
      NtfsUpdateIrpContextWithTopLevel((__int64)Context, v4);
    }
    if ( Context )
      NtfsPreRequestProcessingExtend((__int64)Context, v3);
    v6 = Context;
    *((_QWORD *)Context + 22) = &Event;
    v3 = NtfsCommonSetInformation(v6);
    if ( v3 != 871 )
      break;
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) &= ~1u;
    NtfsWaitForOplockCompletionEvent(a2, &Event);
  }
  KeLeaveCriticalRegion();
  return v3;
}
