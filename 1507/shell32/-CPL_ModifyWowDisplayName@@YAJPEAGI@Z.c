/*
 * XREFs of ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x18012BF34
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18010B090 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 *     ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18010BAF0 (-GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     SHELL32_CPL_ModifyWowDisplayName @ 0x18028E180 (SHELL32_CPL_ModifyWowDisplayName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

signed int __fastcall CPL_ModifyWowDisplayName(char *a1, unsigned int a2)
{
  signed int result; // eax
  WCHAR Buffer[32]; // [rsp+20h] [rbp-268h] BYREF
  char v6[528]; // [rsp+60h] [rbp-228h] BYREF

  if ( !LoadStringW(g_hinst, 0x7974u, Buffer, 32) )
    return ResultFromKnownLastError();
  result = StringCchCopyW(v6, 260LL, a1);
  if ( result >= 0 )
    return StringCchPrintfW((unsigned __int16 *)a1, a2, Buffer, v6);
  return result;
}
