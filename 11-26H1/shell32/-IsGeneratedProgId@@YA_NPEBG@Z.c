/*
 * XREFs of ?IsGeneratedProgId@@YA_NPEBG@Z @ 0x1805BF784
 * Callers:
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1802017AC (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z @ 0x180203C9C (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@H@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z @ 0x1802041F4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsGeneratedProgId(const unsigned __int16 *a1)
{
  __int64 v1; // rax
  unsigned int v2; // eax
  char v3; // bl

  v1 = -1LL;
  do
    ++v1;
  while ( a1[v1] );
  v2 = v1 + 1;
  if ( v2 < 0xB )
    return 0;
  v3 = 1;
  if ( CompareStringOrdinal(&a1[v2 - 11], 10, L"_auto_file", 10, 1) != 2 )
    return 0;
  return v3;
}
