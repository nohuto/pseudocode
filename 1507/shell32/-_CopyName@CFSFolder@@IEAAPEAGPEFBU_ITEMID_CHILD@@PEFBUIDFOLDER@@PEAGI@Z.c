/*
 * XREFs of ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x1803FC2A8
 * Callers:
 *     ?GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802C8730 (-GetDetailsEx@CBriefcase@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803F51B0 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x1803F96C0 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?_GetParsingName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180402220 (-_GetParsingName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z @ 0x18043BFF0 (-MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z.c)
 */

unsigned __int16 *__fastcall CFSFolder::_CopyName(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        unsigned __int16 *a4)
{
  unsigned int v5; // r9d
  const unsigned __int16 *v6; // rbx
  _BYTE v8[1184]; // [rsp+20h] [rbp-4B8h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v8, this, a2, a3);
  *a4 = 0;
  v6 = CFileSysItemString::MayCopyFSName((CFileSysItemString *)v8, 1, a4, v5);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v8);
  return (unsigned __int16 *)v6;
}
