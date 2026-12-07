/*
 * XREFs of vDisableSynchronize
 * Callers:
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     bDynamicModeChange
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall vDisableSynchronize(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1560LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
