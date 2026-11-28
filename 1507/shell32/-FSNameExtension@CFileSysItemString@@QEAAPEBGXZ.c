/*
 * XREFs of ?FSNameExtension@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AB04
 * Callers:
 *     ?_GetFileExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FF220 (-_GetFileExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AA94 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x18043B12C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 */

const unsigned __int16 *__fastcall CFileSysItemString::FSNameExtension(CFileSysItemString *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  unsigned int v4; // r9d
  const unsigned __int16 *v6; // rax
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF

  if ( !**((_WORD **)this + 73)
    || (unsigned int)CFileSysItemString::GetJunctionClsid(this, 1LL, v7)
    || (((*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x37) - 49) & 0xFB) == 0 )
  {
    return &c_szNULL;
  }
  v6 = CFileSysItemString::FSName(this, v2, v3, v4);
  return PathFindExtensionW(v6);
}
