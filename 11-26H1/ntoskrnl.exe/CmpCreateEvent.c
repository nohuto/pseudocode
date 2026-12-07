/*
 * XREFs of CmpCreateEvent
 * Callers:
 *     CmpDoFileRead
 *     CmpDoFileWrite
 *     CmpGetVolumeClusterSize
 * Callees:
 *     ObReferenceObjectByHandle
 *     ZwClose
 *     ZwCreateEvent
 */

__int64 __fastcall CmpCreateEvent(EVENT_TYPE EventType, HANDLE *a2, PVOID *a3)
{
  NTSTATUS v5; // ebx
  PVOID Object; // [rsp+30h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-40h] BYREF
  HANDLE EventHandle; // [rsp+B8h] [rbp+40h] BYREF

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  EventHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, EventType, 0);
  if ( v5 < 0 || (Object = 0LL, v5 = ObReferenceObjectByHandle(EventHandle, 0x1F0003u, 0LL, 0, &Object, 0LL), v5 < 0) )
  {
    if ( EventHandle )
    {
      ZwClose(EventHandle);
    }
  }
  else
  {
    v5 = 0;
    *a2 = EventHandle;
    *a3 = Object;
  }
  return (unsigned int)v5;
}
