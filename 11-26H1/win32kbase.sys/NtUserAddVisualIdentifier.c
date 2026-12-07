/*
 * XREFs of NtUserAddVisualIdentifier
 * Callers:
 *     <none>
 * Callees:
 *     ?AddMapping@InputObjectMap@@SAJAEBU_LUID@@PEBUCompositionInputObject@@@Z
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     RtlReadULong64FromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserAddVisualIdentifier(void *a1, volatile void *a2)
{
  int v3; // ebx
  NTSTATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  ULONG v8; // ecx
  PVOID Object; // [rsp+50h] [rbp+18h] BYREF
  struct _LUID ULong64FromUser; // [rsp+58h] [rbp+20h] BYREF

  Object = 0LL;
  ULong64FromUser = (struct _LUID)RtlReadULong64FromUser(a2);
  v3 = 1;
  v4 = CompositionInputObject::ResolveHandle(a1, 1u, 1, (struct CompositionInputObject **)&Object);
  if ( v4 < 0 )
  {
    goto LABEL_6;
  }
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  if ( *((_QWORD *)Object + 7) != CurrentProcess )
  {
    v3 = 0;
    v8 = 5;
LABEL_4:
    UserSetLastError(v8);
    goto LABEL_7;
  }
  v4 = InputObjectMap::AddMapping(&ULong64FromUser, (const struct CompositionInputObject *)Object);
  if ( v4 < 0 )
  {
LABEL_6:
    v3 = 0;
    v8 = RtlNtStatusToDosError(v4);
    goto LABEL_4;
  }
LABEL_7:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return v3;
}
