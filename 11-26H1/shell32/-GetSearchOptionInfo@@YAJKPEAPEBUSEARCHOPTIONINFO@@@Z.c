/*
 * XREFs of ?GetSearchOptionInfo@@YAJKPEAPEBUSEARCHOPTIONINFO@@@Z @ 0x18057A2EC
 * Callers:
 *     ?_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ @ 0x180511DBC (-_SaveAdvSearchDlg@CSearchPropSheet@@AEAAXXZ.c)
 *     ?_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z @ 0x180511F2C (-_UpdateAdvSearchDlg@CSearchPropSheet@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSearchOptionInfo(unsigned int a1, const struct SEARCHOPTIONINFO **a2)
{
  unsigned int i; // r8d
  __int64 result; // rax

  *a2 = 0LL;
  for ( i = 0; ; ++i )
  {
    result = 2147942487LL;
    if ( i >= 6 )
      break;
    if ( *((_DWORD *)&c_rgsoi + 8 * i) == a1 )
    {
      *a2 = (const struct SEARCHOPTIONINFO *)((char *)&c_rgsoi + 32 * a1);
      return 0LL;
    }
  }
  return result;
}
