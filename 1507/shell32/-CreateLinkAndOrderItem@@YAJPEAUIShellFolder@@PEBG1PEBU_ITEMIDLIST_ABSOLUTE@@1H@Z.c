/*
 * XREFs of ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x180234B44
 * Callers:
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x180234928 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateLinkToPidl @ 0x18024C688 (CreateLinkToPidl.c)
 *     SHSetLocalizedName @ 0x18024D6E0 (SHSetLocalizedName.c)
 */

__int64 __fastcall CreateLinkAndOrderItem(
        struct IShellFolder *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const ITEMIDLIST *a4,
        const unsigned __int16 *a5,
        int idsRes)
{
  int LinkToPidl; // ebx
  ITEMIDLIST *pv; // [rsp+30h] [rbp-238h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  LinkToPidl = CreateLinkToPidl(a4, 16);
  if ( LinkToPidl >= 0 )
  {
    LinkToPidl = SHGetNameAndFlagsW(pv, 0x8000u, pszPath, 0x104u, 0LL);
    if ( LinkToPidl >= 0 )
      SHSetLocalizedName(pszPath, L"shell32.dll", idsRes);
    CoTaskMemFree(pv);
  }
  return (unsigned int)LinkToPidl;
}
