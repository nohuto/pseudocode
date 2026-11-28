/*
 * XREFs of ?GetFileID@CFileSysItemString@@QEBAJPEA_K@Z @ 0x18043AC58
 * Callers:
 *     ?_GetFileIndex@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1803FF2B0 (-_GetFileIndex@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180404160 (-_GetThumbnailCacheId@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSysItemString::GetFileID(CFileSysItemString *this, unsigned __int64 *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rax
  unsigned __int64 v4; // rcx

  *a2 = 0LL;
  v2 = -2147467259;
  v3 = *((_QWORD *)this + 74);
  if ( v3 )
  {
    if ( *(_WORD *)(v3 + 2) >= 7u )
    {
      v4 = *(_QWORD *)(v3 + 20);
      if ( v4 )
      {
        *a2 = v4;
        return 0;
      }
    }
  }
  return v2;
}
