/*
 * XREFs of LW_BrushInit
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     xxxRemoteConnect
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall LW_BrushInit(__int64 a1))(void)
{
  __int64 (*result)(void); // rax

  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 536LL);
  if ( result )
  {
    return (__int64 (*)(void))result();
  }
  return result;
}
