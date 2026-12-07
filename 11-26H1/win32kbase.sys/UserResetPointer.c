/*
 * XREFs of UserResetPointer
 * Callers:
 *     ?DxgkEngSetDisplayModeCallback@@YAJU_LUID@@I@Z
 *     DxgkEngResetPointer
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall UserResetPointer(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 24) + 40LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
