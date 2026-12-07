/*
 * XREFs of InitCreateObjectDirectory
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     GreDeleteFastMutex
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall InitCreateObjectDirectory(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  __int64 v6; // rdi
  unsigned __int32 v7; // ebx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v2 = WPP_GLOBAL_Control;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 70512),
      4u,
      0xEu,
      0x13u,
      (GUID *)&WPP_db5db45898b3313297879f615892ed14_Traceguids);
  }
  v6 = W32GetUserSessionState(v2, a2);
  RtlInitUnicodeString(&DestinationString, (PCWSTR)(v6 + 64736));
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.SecurityDescriptor = *(PVOID *)(v6 + 64664);
  ObjectAttributes.SecurityQualityOfService = 0LL;
  v7 = ZwCreateDirectoryObject((PHANDLE)(v6 + 64728), 4u, &ObjectAttributes);
  GreDeleteFastMutex(*(char **)(v6 + 64664));
  *(_QWORD *)(v6 + 64664) = 0LL;
  return v7;
}
