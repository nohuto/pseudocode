/*
 * XREFs of CreateSetupLaunchClaimEvent
 * Callers:
 *     ?ClaimSetupLaunch@@YAHXZ
 *     WinMain
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateSetupLaunchClaimEvent(int a1)
{
  NTSTATUS v2; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+88h] [rbp+18h] BYREF

  EventHandle = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\SETUP_LAUNCH_CLAIMED");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_EXCLUSIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( a1 )
  {
    v2 = NtOpenEvent(&EventHandle, 0x100000u, &ObjectAttributes);
    if ( v2 >= 0 )
    {
      NtClose(EventHandle);
    }
  }
  else
  {
    v2 = NtCreateEvent(&EventHandle, 0, &ObjectAttributes, NotificationEvent, 0);
    if ( v2 >= 0 )
    {
      qword_1400E1728 = (__int64)EventHandle;
    }
  }
  return (unsigned int)v2;
}
