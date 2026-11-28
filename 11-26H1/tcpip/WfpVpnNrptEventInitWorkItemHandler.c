/*
 * XREFs of WfpVpnNrptEventInitWorkItemHandler @ 0x14017B810
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpCreateNrptEventSD @ 0x14017948C (WfpCreateNrptEventSD.c)
 *     WfpNrptSDFree @ 0x140179D74 (WfpNrptSDFree.c)
 */

void __fastcall WfpVpnNrptEventInitWorkItemHandler(PVOID IoObject, char *Context, PIO_WORKITEM IoWorkItem)
{
  PVOID v4; // rsi
  __int64 v5; // rcx
  NTSTATUS v6; // ebx
  _WORD *v7; // rcx
  NTSTATUS v8; // eax
  PVOID Object; // [rsp+30h] [rbp-50h] BYREF
  __int128 v10; // [rsp+38h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  struct _LOCK_STATE_EX v12; // [rsp+A8h] [rbp+28h] BYREF
  HANDLE EventHandle; // [rsp+B8h] [rbp+38h] BYREF

  EventHandle = 0LL;
  v4 = 0LL;
  Object = 0LL;
  memset(&ObjectAttributes, 0, 44);
  *(_WORD *)&v12.OldIrql = 0;
  v10 = 0LL;
  v12.Flags = 0;
  if ( WfpCreateNrptEventSD(&Object) )
  {
    v6 = -1073741670;
    WfpReportSysErrorAsNtStatus(v5, (int)"WfpVpnNrptEventInitWorkItemHandler", -1073741670);
  }
  else
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v12);
    if ( nrptEventSecurity )
      WfpNrptSDFree((void **)Object);
    else
      nrptEventSecurity = (__int64)Object;
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v12);
    v7 = *(_WORD **)Context;
    LOWORD(v10) = **(_WORD **)Context - 2;
    WORD1(v10) = *v7;
    *((_QWORD *)&v10 + 1) = *((_QWORD *)v7 + 1);
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v10;
    ObjectAttributes.SecurityDescriptor = (PVOID)nrptEventSecurity;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v6 = ZwCreateEvent(&EventHandle, 0xC0000000, &ObjectAttributes, SynchronizationEvent, 0);
    if ( !v6 )
    {
      Object = 0LL;
      v8 = ObReferenceObjectByHandle(EventHandle, 0x1F0003u, 0LL, 0, &Object, 0LL);
      v4 = Object;
      v6 = v8;
      if ( v8 < 0 )
      {
        ZwClose(EventHandle);
        EventHandle = 0LL;
      }
    }
  }
  *((_QWORD *)Context + 1) = EventHandle;
  *((_QWORD *)Context + 2) = v4;
  *((_DWORD *)Context + 6) = v6;
  KeSetEvent((PRKEVENT)(Context + 32), 0, 0);
}
