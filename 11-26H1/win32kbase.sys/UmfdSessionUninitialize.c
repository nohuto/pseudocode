/*
 * XREFs of UmfdSessionUninitialize
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall UmfdSessionUninitialize(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 24) + 1336LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
