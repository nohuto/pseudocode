/*
 * XREFs of ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     SHELL32_CPL_ModifyWowDisplayName
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

signed int __fastcall CPL_ModifyWowDisplayName(unsigned __int16 *a1, unsigned int a2)
{
  signed int result; // eax
  WCHAR Buffer[32]; // [rsp+20h] [rbp-268h] BYREF
  unsigned __int16 v6[264]; // [rsp+60h] [rbp-228h] BYREF

  if ( !LoadStringW(g_hinst, 0x7974u, Buffer, 32) )
  {
    return ResultFromKnownLastError();
  }
  result = StringCchCopyW(v6, 0x104uLL, a1);
  if ( result >= 0 )
  {
    return StringCchPrintfW(a1, a2, Buffer, v6);
  }
  return result;
}
