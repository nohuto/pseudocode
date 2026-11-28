/*
 * XREFs of GetAssignedAccessTypeForUser @ 0x140005BE8
 * Callers:
 *     IsUserAssignedAccessMultiApp @ 0x1400440D4 (IsUserAssignedAccessMultiApp.c)
 * Callees:
 *     GetAssignedAccessTypeForUser_0 @ 0x140006190 (GetAssignedAccessTypeForUser_0.c)
 */

__int64 __fastcall GetAssignedAccessTypeForUser(__int64 a1, __int64 a2)
{
  int AssignedAccessTypeForUser_0; // eax
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  AssignedAccessTypeForUser_0 = GetAssignedAccessTypeForUser_0(a1, a2, &v5);
  v3 = 0;
  if ( AssignedAccessTypeForUser_0 >= 0 )
    return v5;
  return v3;
}
