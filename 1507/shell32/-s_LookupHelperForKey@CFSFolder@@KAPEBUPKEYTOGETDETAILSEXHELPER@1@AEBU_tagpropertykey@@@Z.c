/*
 * XREFs of ?s_LookupHelperForKey@CFSFolder@@KAPEBUPKEYTOGETDETAILSEXHELPER@1@AEBU_tagpropertykey@@@Z @ 0x1804079FC
 * Callers:
 *     ?IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z @ 0x1803F7890 (-IsInnateProperty@CFSFolder@@UEAAJW4HANDLERFLAGS@@AEBU_tagpropertykey@@PEAH@Z.c)
 *     ?_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z @ 0x1803FA02C (-_AdjustStateForSlowProperty@CFSFolder@@KAXAEBU_tagpropertykey@@PEAK@Z.c)
 *     ?_GetInnateDetailsFromHelper@CFSFolder@@IEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803FFFB0 (-_GetInnateDetailsFromHelper@CFSFolder@@IEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?s_IsPropertyAllowed@CFSFolder@@KA_NPEBUPKEYTOGETDETAILSEXHELPER@1@@Z @ 0x180407930 (-s_IsPropertyAllowed@CFSFolder@@KA_NPEBUPKEYTOGETDETAILSEXHELPER@1@@Z.c)
 */

const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *__fastcall CFSFolder::s_LookupHelperForKey(
        const struct _tagpropertykey *a1)
{
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *v1; // rbx
  __int64 v2; // r10
  const struct _tagpropertykey *v3; // r11
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *v4; // r9
  int v5; // r10d
  __int64 i; // r10
  const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *v7; // r9
  int v8; // r10d

  v1 = 0LL;
  v2 = 0LL;
  v3 = a1;
  do
  {
    if ( (unsigned int)v2 >= 0x2F )
      break;
    if ( (unsigned int)operator==(*((_QWORD *)&CFSFolder::c_rgPropertiesNotEnumerated + 3 * v2), (__int64)v3) )
      v1 = v4;
    v2 = (unsigned int)(v5 + 1);
  }
  while ( !v1 );
  for ( i = 0LL; !v1 && (unsigned int)i < 0x2B; i = (unsigned int)(v8 + 1) )
  {
    if ( (unsigned int)operator==(*((_QWORD *)&CFSFolder::c_rgPropertiesEnumerated + 3 * i), (__int64)v3) )
      v1 = v7;
  }
  return (const struct CFSFolder::PKEYTOGETDETAILSEXHELPER *)((unsigned __int64)v1 & -(__int64)(CFSFolder::s_IsPropertyAllowed(v1) != 0));
}
