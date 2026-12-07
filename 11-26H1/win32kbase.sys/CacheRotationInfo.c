/*
 * XREFs of CacheRotationInfo
 * Callers:
 *     InitVideo
 *     xxxResetDisplayDevice
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall CacheRotationInfo(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 2688LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
