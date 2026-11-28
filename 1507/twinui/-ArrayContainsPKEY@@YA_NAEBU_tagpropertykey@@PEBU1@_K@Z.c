/*
 * XREFs of ?ArrayContainsPKEY@@YA_NAEBU_tagpropertykey@@PEBU1@_K@Z @ 0x18036B5CC
 * Callers:
 *     ?SetProperties@CFileSystemElement@@QEAAXPEAGU_tagpropertykey@@_N01@Z @ 0x180366D54 (-SetProperties@CFileSystemElement@@QEAAXPEAGU_tagpropertykey@@_N01@Z.c)
 *     ?_SetPropertyName@CFileSystemElement@@IEAAJAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z @ 0x1803687FC (-_SetPropertyName@CFileSystemElement@@IEAAJAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z.c)
 *     ?_GetNextValue@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@IAEBU_tagpropertykey@@PEAPEAGPEAU4@PEAI@Z @ 0x18036BF2C (-_GetNextValue@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionLi.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

char __fastcall ArrayContainsPKEY(
        const struct _tagpropertykey *a1,
        const struct _tagpropertykey *a2,
        unsigned __int64 a3)
{
  char v3; // r9
  const struct _tagpropertykey *v6; // rdx
  __int64 v7; // r10
  const struct _tagpropertykey *v8; // r11

  v3 = 0;
  v6 = a1;
  if ( a3 )
  {
    while ( !(unsigned int)operator==((__int64)a2, (__int64)v6) )
    {
      a2 = v8 + 1;
      if ( v7 + 1 >= a3 )
        return v3;
    }
    return 1;
  }
  return v3;
}
