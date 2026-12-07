/*
 * XREFs of CarQueryReportAction
 * Callers:
 *     <none>
 * Callees:
 *     CarQueryReportActionForTriage
 */

__int64 __fastcall CarQueryReportAction(int a1, int a2, int a3, _DWORD *a4)
{
  if ( a4 )
  {
    return CarQueryReportActionForTriage(a1, a3 | (unsigned int)((a2 << 16) + 0x10000), a4);
  }
  else
  {
    return 3221225485LL;
  }
}
