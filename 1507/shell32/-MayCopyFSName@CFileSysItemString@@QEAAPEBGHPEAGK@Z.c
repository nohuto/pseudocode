/*
 * XREFs of ?MayCopyFSName@CFileSysItemString@@QEAAPEBGHPEAGK@Z @ 0x18043BFF0
 * Callers:
 *     ?_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z @ 0x1803FC2A8 (-_CopyName@CFSFolder@@IEAAPEAGPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAGI@Z.c)
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180404160 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x18043AA94 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z @ 0x18043C2D8 (-UIName@CFileSysItemString@@QEAAPEBGW4FSIS_UINAME_OPTIONS@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CFileSysItemString::MayCopyFSName(CFileSysItemString *this, int a2, unsigned __int16 *a3)
{
  __int64 v3; // rax
  __int64 v6; // rdx
  __int64 v7; // r8

  v3 = *((_QWORD *)this + 74);
  if ( !v3 )
  {
    v7 = *((_QWORD *)this + 73);
    if ( (*(_BYTE *)(v7 + 2) & 0x34) != 0x34 )
    {
      MultiByteToWideChar(0, 0, (LPCCH)(v7 + 14), -1, a3, 260);
      return a3;
    }
    v6 = v7 + 14;
    goto LABEL_7;
  }
  v6 = v3 + *(unsigned __int16 *)(v3 + 16);
  if ( a2 || (v6 & 1) != 0 )
  {
LABEL_7:
    ualstrcpynW(a3, v6);
    return a3;
  }
  return (unsigned __int16 *)(v3 + *(unsigned __int16 *)(v3 + 16));
}
