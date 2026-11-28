/*
 * XREFs of ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1801ED7E4
 * Callers:
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1801ED420 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?SHIsAccountPasswordBlank@@YA_NPEBG@Z @ 0x1801ED51C (-SHIsAccountPasswordBlank@@YA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000D926 (CoCreateInstance_0.c)
 *     SHParseUserName @ 0x1801FE034 (SHParseUserName.c)
 */

__int64 __fastcall _GetAccountProps(unsigned __int16 *a1, struct IPropertyStore **a2)
{
  HRESULT v3; // esi
  LPVOID *ppv; // [rsp+20h] [rbp-458h]
  LPVOID v6; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v7[256]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE v8[528]; // [rsp+240h] [rbp-238h] BYREF

  LODWORD(ppv) = 257;
  *a2 = 0LL;
  v3 = SHParseUserName(a1, v7, (unsigned __int64)ppv);
  if ( v3 >= 0 )
  {
    if ( v7[0] )
    {
      return (unsigned int)-2147024894;
    }
    else
    {
      v3 = CoCreateInstance_0(&CLSID_LocalUserAccounts, 0LL, 1u, &GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, struct IPropertyStore **))(*(_QWORD *)v6 + 72LL))(v6, v8, a2);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v3;
}
