/*
 * XREFs of CreateEmptyRgn
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreCreateRectRgnIndirect
 */

struct HOBJ__ *CreateEmptyRgn()
{
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  return GreCreateRectRgnIndirect((int *)&v1);
}
