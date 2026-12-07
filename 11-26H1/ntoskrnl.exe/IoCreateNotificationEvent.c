/*
 * XREFs of IoCreateNotificationEvent
 * Callers:
 *     DifIoCreateNotificationEventWrapper
 *     HvlPhase2Initialize
 *     IoCaptureLiveDump
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ZwCreateEvent
 */

PKEVENT __stdcall IoCreateNotificationEvent(PUNICODE_STRING EventName, PHANDLE EventHandle)
{
  struct _KEVENT *v3; // rbx
  PKEVENT result; // rax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE EventHandlea; // [rsp+70h] [rbp+10h] BYREF
  PVOID Object; // [rsp+80h] [rbp+20h] BYREF

  ObjectAttributes.ObjectName = EventName;
  v3 = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  EventHandlea = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 640LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwCreateEvent(&EventHandlea, 0x1F0003u, &ObjectAttributes, NotificationEvent, 1u) < 0 )
  {
    return 0LL;
  }
  Object = 0LL;
  if ( ObReferenceObjectByHandle(EventHandlea, 0, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL) >= 0 )
  {
    v3 = (struct _KEVENT *)Object;
    ObfDereferenceObject(Object);
  }
  result = v3;
  *EventHandle = EventHandlea;
  return result;
}
