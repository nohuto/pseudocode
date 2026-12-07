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
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  int v4; // ebx
  unsigned int AutoRotationState; // ebx
  int ULongFromUser; // eax

  UserSessionSwitchEnterCrit();
  v4 = 0;
  if ( a1 )
  {
    AutoRotationState = QueryAutoRotationState(v2, v1, v3);
    ULongFromUser = RtlReadULongFromUser(a1);
    RtlWriteULongToUser(a1, ULongFromUser);
    *a1 = AutoRotationState;
    v4 = 1;
  }
  else
  {
    UserSetLastError(87);
  }
  LeaveCrit();
  return v4;
}
