/*
 * XREFs of ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x18045F768
 * Callers:
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x18052667C (-MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z @ 0x18045F41C (-GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z.c)
 */

_BOOL8 __fastcall IsProviderLocation(struct ILocationDescription *a1)
{
  struct _GUID v2; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  return (int)GetProviderCLSID(a1, &v2) >= 0 && !_(&v2, &GUID_NULL);
}
