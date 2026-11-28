/*
 * XREFs of ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z @ 0x180245490
 * Callers:
 *     ?AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z @ 0x180034708 (-AddToIconTable@CIconCache@@QEAAJPEAVCNonFileTable@@PEBGHIH@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180075518 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x1801244CC (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18013714C (-LookupFrontIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1801F4AA0 (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall LoggingUtil::CensorFilePath(LPCWSTR pszPath, const unsigned __int16 *a2)
{
  const WCHAR *v2; // rbx

  v2 = pszPath;
  if ( !pszPath )
    return 0LL;
  if ( !PathIsFileSpecW(pszPath) )
    return PathFindFileNameW(v2);
  return v2;
}
