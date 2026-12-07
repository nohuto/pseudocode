/*
 * XREFs of SmpInitializeKnownDllsAsync
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     SmpLogFailure
 */

__int64 SmpInitializeKnownDllsAsync()
{
  NTSTATUS v0; // ebx
  NTSTATUS v1; // eax
  HANDLE v2; // rcx
  _QWORD v4[2]; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+80h] [rbp+10h] BYREF
  PTP_WORK WorkReturn; // [rsp+88h] [rbp+18h] BYREF

  EventHandle = 0LL;
  v4[1] = L"\\KnownDlls\\SmKnownDllsInitialized";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v4;
  *(_QWORD *)&ObjectAttributes.Attributes = 80LL;
  v4[0] = 4456514LL;
  WorkReturn = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v0 < 0 )
  {
    goto LABEL_4;
  }
  v1 = TpAllocWork(&WorkReturn, SmpInitializeKnownDllsWorker, EventHandle, &SmpCallbackEnviron);
  v0 = v1;
  if ( v1 < 0 )
  {
    SmpLogFailure("SmpInitializeKnownDllsAsync", 4337, v1);
LABEL_4:
    v2 = EventHandle;
    goto LABEL_5;
  }
  TpPostWork(WorkReturn);
  TpReleaseWork(WorkReturn);
  v2 = 0LL;
  EventHandle = 0LL;
LABEL_5:
  if ( v2 )
  {
    NtSetEvent(v2, 0LL);
    NtClose(EventHandle);
  }
  return (unsigned int)v0;
}
