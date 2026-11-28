/*
 * XREFs of SHRegSetGUID @ 0x18053BB74
 * Callers:
 *     ?GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z @ 0x18043F950 (-GetUniqueId@CPickerStatePersistence@@QEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     SHRegSetStringW @ 0x18010F468 (SHRegSetStringW.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall SHRegSetGUID(HKEY a1, __int64 a2, __int64 a3, GUID *a4)
{
  GUID rguid; // [rsp+20h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+30h] [rbp-68h] BYREF

  rguid = *a4;
  if ( StringFromGUID2(&rguid, sz, 39) )
    return SHRegSetStringW(a1, 0LL, (const WCHAR *)L"UniqueId", (BYTE *)sz);
  else
    return 2147500037LL;
}
