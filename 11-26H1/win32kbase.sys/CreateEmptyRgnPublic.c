/*
 * XREFs of CreateEmptyRgnPublic
 * Callers:
 *     _GetDCEx
 *     InitUserScreen
 *     UserSetDCVisRgn
 * Callees:
 *     __security_check_cookie
 *     GreCreateRectRgnIndirect
 *     GreSetRegionOwner
 */

struct HOBJ__ *CreateEmptyRgnPublic()
{
  struct HOBJ__ *RectRgnIndirect; // rax
  struct HOBJ__ *v1; // rbx
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  RectRgnIndirect = GreCreateRectRgnIndirect((int *)&v3);
  v1 = RectRgnIndirect;
  if ( RectRgnIndirect )
  {
    GreSetRegionOwner((unsigned int)RectRgnIndirect, 0);
  }
  return v1;
}
