/*
 * XREFs of CmSiCreateEvent
 * Callers:
 *     CmpHiveCacheCreateHiveEntry
 *     CmpOpenHiveFile
 * Callees:
 *     ObReferenceObjectByHandle
 *     ZwClose
 *     ZwCreateEvent
 */

__int64 __fastcall CmSiCreateEvent(__int64 a1, HANDLE *a2)
{
  NTSTATUS v3; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+80h] [rbp+20h] BYREF
  PVOID Object; // [rsp+88h] [rbp+28h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  EventHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v3 < 0 || (Object = 0LL, v3 = ObReferenceObjectByHandle(EventHandle, 0x1F0003u, 0LL, 0, &Object, 0LL), v3 < 0) )
  {
    if ( EventHandle )
    {
      ZwClose(EventHandle);
    }
  }
  else
  {
    v3 = 0;
    *a2 = EventHandle;
    a2[1] = Object;
  }
  return (unsigned int)v3;
}
