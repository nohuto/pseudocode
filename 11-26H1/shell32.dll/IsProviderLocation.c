/*
 * XREFs of ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z
 * Callers:
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z
 * Callees:
 *     ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z
 *     __
 *     __security_check_cookie
 */

_BOOL8 __fastcall IsProviderLocation(struct ILocationDescription *a1)
{
  struct _GUID v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  return (int)GetProviderCLSID(a1, &v2) >= 0 && !_(&v2, &GUID_NULL);
}
