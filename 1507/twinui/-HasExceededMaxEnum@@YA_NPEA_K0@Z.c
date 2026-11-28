/*
 * XREFs of ?HasExceededMaxEnum@@YA_NPEA_K0@Z @ 0x180598D8C
 * Callers:
 *     ?_EnumerateColumnItems@CPagedFileLayout@@AEAAXAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1805992A4 (-_EnumerateColumnItems@CPagedFileLayout@@AEAAXAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 *     ?_EnumerateItemsFromEntries@CPagedFileLayout@@AEAAXPEAV?$CSet@I@@_KPEA_K_NII@Z @ 0x180599398 (-_EnumerateItemsFromEntries@CPagedFileLayout@@AEAAXPEAV-$CSet@I@@_KPEA_K_NII@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HasExceededMaxEnum(unsigned __int64 *a1, unsigned __int64 *a2)
{
  __int64 result; // rax

  if ( *a1 < *a2 )
    return 1LL;
  result = 0LL;
  if ( !*a2 )
    return 1LL;
  return result;
}
