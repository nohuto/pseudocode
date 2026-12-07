/*
 * XREFs of GetgptoWrap
 * Callers:
 *     ?vChangeWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@01@Z
 *     ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall GetgptoWrap(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 24) + 1960LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
