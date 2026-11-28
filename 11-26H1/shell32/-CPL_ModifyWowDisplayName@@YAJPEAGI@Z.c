/*
 * XREFs of ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x180371EF8
 * Callers:
 *     SHELL32_CPL_ModifyWowDisplayName @ 0x180359D50 (SHELL32_CPL_ModifyWowDisplayName.c)
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1803E81A0 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 *     ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803E8570 (-GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

signed int __fastcall CPL_ModifyWowDisplayName(unsigned __int16 *a1, unsigned int a2)
{
  signed int result; // eax
  WCHAR Buffer[32]; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v6[264]; // [rsp+60h] [rbp-228h] BYREF

  if ( !LoadStringW(g_hinst, 0x7974u, Buffer, 32) )
    return ResultFromKnownLastError();
  result = StringCchCopyW(v6, 0x104uLL, a1);
  if ( result >= 0 )
    return StringCchPrintfW(a1, a2, Buffer, v6);
  return result;
}
