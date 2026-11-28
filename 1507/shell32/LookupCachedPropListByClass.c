/*
 * XREFs of LookupCachedPropListByClass @ 0x18020CD90
 * Callers:
 *     ?_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803FE054 (-_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHP.c)
 * Callees:
 *     ?_LookupFileClassString@@YAJPEBGHPEAGK@Z @ 0x18001775C (-_LookupFileClassString@@YAJPEBGHPEAGK@Z.c)
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800B091C (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall LookupCachedPropListByClass(const unsigned __int16 *a1, __int64 a2, struct tagPROPVARIANT *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rax
  unsigned __int16 Source[304]; // [rsp+20h] [rbp-278h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  v4 = -2147467263;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( *(_DWORD *)(a2 + 16) == 3 )
  {
    v5 = *(_QWORD *)&PKEY_PropList_TileInfo.fmtid.Data1 - *(_QWORD *)a2;
    if ( *(_QWORD *)&PKEY_PropList_TileInfo.fmtid.Data1 == *(_QWORD *)a2 )
      v5 = *(_QWORD *)PKEY_PropList_TileInfo.fmtid.Data4 - *(_QWORD *)(a2 + 8);
    if ( !v5 )
    {
      v6 = 1;
      goto LABEL_11;
    }
  }
  if ( *(_DWORD *)(a2 + 16) == 9 )
  {
    v7 = *(_QWORD *)&PKEY_PropList_ExtendedTileInfo.fmtid.Data1 - *(_QWORD *)a2;
    if ( *(_QWORD *)&PKEY_PropList_ExtendedTileInfo.fmtid.Data1 == *(_QWORD *)a2 )
      v7 = *(_QWORD *)PKEY_PropList_ExtendedTileInfo.fmtid.Data4 - *(_QWORD *)(a2 + 8);
    if ( !v7 )
    {
      v6 = 2;
LABEL_11:
      if ( (int)_LookupFileClassString(a1, v6, Source, 0x12Cu) >= 0 )
        return (unsigned int)InitPropVariantFromStringEx(Source, 8LL, a3);
    }
  }
  return v4;
}
