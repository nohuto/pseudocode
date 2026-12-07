/*
 * XREFs of GreDwmDesktopOverlaysEnabled
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall GreDwmDesktopOverlaysEnabled(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 24) + 2720LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
