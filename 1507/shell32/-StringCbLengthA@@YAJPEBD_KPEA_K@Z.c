/*
 * XREFs of ?StringCbLengthA@@YAJPEBD_KPEA_K@Z @ 0x1803F9E80
 * Callers:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x18043A6F8 (-AltName@CFileSysItemString@@QEAAPEBDXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCbLengthA(const char *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a1 || a2 > 0x7FFFFFFF || !a2 )
    return 2147942487LL;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --a2;
  }
  while ( a2 );
  if ( !a2 )
    return 2147942487LL;
  return result;
}
