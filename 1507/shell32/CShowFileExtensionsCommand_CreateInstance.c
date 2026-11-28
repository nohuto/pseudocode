/*
 * XREFs of CShowFileExtensionsCommand_CreateInstance @ 0x1802ACF30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802AA9A0 @ 0x1802AA9A0 (sub_1802AA9A0.c)
 */

__int64 __fastcall CShowFileExtensionsCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  v4 = 2;
  return sub_1802AA9A0(&v4, a2, a3);
}
