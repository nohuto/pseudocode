/*
 * XREFs of GetAssignedAccessTypeForUser
 * Callers:
 *     IsCurrentUserAssignedAccessMultiApp
 * Callees:
 *     GetAssignedAccessTypeForUser_0
 */

__int64 __fastcall GetAssignedAccessTypeForUser(unsigned __int16 *a1, char a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0;
  if ( (int)GetAssignedAccessTypeForUser_0(a1, a2, (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&v4) >= 0 )
  {
    return v4;
  }
  return v2;
}
