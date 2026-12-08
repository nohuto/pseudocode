/*
 * XREFs of NtUserGetAutoRotationState
 * Callers:
 *     <none>
 * Callees:
 *     QueryAutoRotationState
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetAutoRotationState(unsigned int *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  int v3; // ebx
  unsigned int AutoRotationState; // ebx
  int ULongFromUser; // eax

  UserSessionSwitchEnterCrit();
  v3 = 0;
  if ( a1 )
  {
    AutoRotationState = QueryAutoRotationState(v2, v1);
    ULongFromUser = RtlReadULongFromUser(a1);
    RtlWriteULongToUser(a1, ULongFromUser);
    *a1 = AutoRotationState;
    v3 = 1;
  }
  else
  {
    UserSetLastError(87);
  }
  LeaveCrit();
  return v3;
}
