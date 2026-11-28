/*
 * XREFs of ?_LookupForGet@@YAPEBUFILECLASSENTRY@@PEBG@Z @ 0x1800B015C
 * Callers:
 *     ?_LookupFileClassString@@YAJPEBGHPEAGK@Z @ 0x18001775C (-_LookupFileClassString@@YAJPEBGHPEAGK@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x1800B00F0 (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x180065410 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?VerifyFileClassTablesAreCurrent@@YA_NXZ @ 0x1800B01CC (-VerifyFileClassTablesAreCurrent@@YA_NXZ.c)
 */

const struct FILECLASSENTRY *__fastcall _LookupForGet(const unsigned __int8 *a1)
{
  CByteHashTable *v2; // rcx
  __int64 v3; // rax
  bool v4; // sf
  const struct FILECLASSENTRY *result; // rax
  int *v6; // [rsp+20h] [rbp-28h]
  unsigned __int8 *v7; // [rsp+58h] [rbp+10h] BYREF

  if ( !VerifyFileClassTablesAreCurrent() )
    return (const struct FILECLASSENTRY *)&unk_180614B28;
  v2 = *(CByteHashTable **)Global_WindowsStorage_Untyped_pFileClassCacheTable();
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a1[2 * v3] );
  v4 = (int)CByteHashTable::_GetValue(v2, a1, 2 * (int)v3 + 2, &v7, v6, 0LL, 0) < 0;
  result = (const struct FILECLASSENTRY *)v7;
  if ( v4 )
    return (const struct FILECLASSENTRY *)&unk_180614B28;
  return result;
}
