/*
 * XREFs of ?GetHomeUsersSecurityGroupName@@YAJAEBU_GUID@@PEAGK@Z @ 0x1805595E0
 * Callers:
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1805582A4 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180558300 (-GetHomeGroupSID@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetHomeUsersSecurityGroupName(GUID *rguid, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  _DWORD v8[4]; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  v4 = dword_18071A3B4;
  if ( !dword_18071A3B4 )
  {
    v8[0] = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      L"AllowMultipleHomeGroups",
      a4,
      v8);
    if ( v8[0] )
    {
      dword_18071A3B4 = 1;
LABEL_6:
      StringFromGUID2(rguid, sz, 40);
      sz[17] = 0;
      return StringCchPrintfW(a2, 260LL, L"%s_%s", L"HUG", sz);
    }
    v4 = 2;
    dword_18071A3B4 = 2;
  }
  if ( v4 == 1 )
    goto LABEL_6;
  return StringCchCopyW((char *)a2, 260LL, (char *)L"HomeUsers");
}
