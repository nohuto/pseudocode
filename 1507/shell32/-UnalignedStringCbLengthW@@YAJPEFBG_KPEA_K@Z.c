/*
 * XREFs of ?UnalignedStringCbLengthW@@YAJPEFBG_KPEA_K@Z @ 0x1803F9EB4
 * Callers:
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ?AltName@CFileSysItemString@@QEAAPEBDXZ @ 0x18043A6F8 (-AltName@CFileSysItemString@@QEAAPEBDXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UnalignedStringCbLengthW(const unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // rdx
  __int64 result; // rax

  v3 = a2 >> 1;
  result = 0LL;
  if ( !a1 || v3 > 0x7FFFFFFF || !v3 )
    return 2147942487LL;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --v3;
  }
  while ( v3 );
  if ( !v3 )
    return 2147942487LL;
  return result;
}
