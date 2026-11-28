/*
 * XREFs of ?TaskCondEval_IsUserAdmin@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409F80
 * Callers:
 *     <none>
 * Callees:
 *     LUAGetUserType @ 0x1805824E8 (LUAGetUserType.c)
 */

__int64 __fastcall TaskCondEval_IsUserAdmin(struct INamedPropertyStore *a1, int *a2)
{
  __int64 result; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v4 = 0;
  if ( (int)LUAGetUserType(a1, &v4) < 0 )
    return 2147500037LL;
  result = 0LL;
  if ( (v4 & 0xFFFFFFEE) == 0 )
    *a2 = 1;
  return result;
}
