/*
 * XREFs of ?_GetNormalDisplayNameAsPropVariant@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAUtagPROPVARIANT@@@Z @ 0x180401A4C
 * Callers:
 *     ?_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1803FE3DC (-_GetBasicColumnValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIAN.c)
 *     ?_GetName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180401680 (-_GetName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetNameWithoutExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804016B0 (-_GetNameWithoutExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARI.c)
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x1804018D8 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 */

__int64 __fastcall CFSFolder::_GetNormalDisplayNameAsPropVariant(
        CFSFolder *a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagPROPVARIANT *a5)
{
  __int64 result; // rax
  unsigned __int16 Source[264]; // [rsp+30h] [rbp-228h] BYREF

  *(_QWORD *)&a5->vt = 0LL;
  a5->hVal.QuadPart = 0LL;
  a5->bstrblobVal.pData = 0LL;
  result = CFSFolder::_GetNormalDisplayName(a1, a2, a3, a4, Source);
  if ( (int)result >= 0 )
    return InitPropVariantFromStringEx(Source, 8LL, a5);
  return result;
}
