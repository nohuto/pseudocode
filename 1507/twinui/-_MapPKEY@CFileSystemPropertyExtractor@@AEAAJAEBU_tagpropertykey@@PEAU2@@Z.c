/*
 * XREFs of ?_MapPKEY@CFileSystemPropertyExtractor@@AEAAJAEBU_tagpropertykey@@PEAU2@@Z @ 0x18036C40C
 * Callers:
 *     ?_GetQueryMatchesPropStore@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyKeyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18036C1AC (-_GetQueryMatchesPropStore@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyKeyStore@@PEAPEAUI.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CFileSystemPropertyExtractor::_MapPKEY(
        CFileSystemPropertyExtractor *this,
        const struct _tagpropertykey *a2,
        struct _tagpropertykey *a3)
{
  __int64 *v3; // r10
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // rax

  v3 = (__int64 *)&off_180694EE0;
  *a3 = *a2;
  while ( !(unsigned int)operator==(*v3, (__int64)a2) )
  {
    v3 = (__int64 *)(v5 + 16);
    if ( (unsigned __int64)(v4 + 1) >= 0x1F )
      return 0LL;
  }
  v7 = (__int64)*(&off_180694EE0 + 2 * v4 + 1);
  *(_OWORD *)v6 = *(_OWORD *)v7;
  *(_DWORD *)(v6 + 16) = *(_DWORD *)(v7 + 16);
  return 0LL;
}
