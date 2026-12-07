/*
 * XREFs of NtUserRemoveVisualIdentifier
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveMapping@InputObjectMap@@SAJAEBU_LUID@@W4RemoveRestriction@1@@Z
 *     RtlReadULong64FromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserRemoveVisualIdentifier(volatile void *a1)
{
  NTSTATUS v1; // eax
  int v2; // ebx
  ULONG v3; // eax
  __int64 ULong64FromUser; // [rsp+48h] [rbp+10h] BYREF

  ULong64FromUser = RtlReadULong64FromUser(a1);
  v1 = InputObjectMap::RemoveMapping((struct _LUID *)&ULong64FromUser);
  v2 = 0;
  if ( v1 >= 0 )
  {
    return 1;
  }
  else
  {
    v3 = RtlNtStatusToDosError(v1);
    UserSetLastError(v3);
  }
  return v2;
}
