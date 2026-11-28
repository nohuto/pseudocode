/*
 * XREFs of CSortGroupsDescendingCommand_CreateInstance @ 0x1802AD130
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AABD0 @ 0x1802AABD0 (sub_1802AABD0.c)
 */

__int64 __fastcall CSortGroupsDescendingCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  v4 = -1;
  v5 = 1;
  return sub_1802AABD0(&v5, &v4, a2, a3);
}
