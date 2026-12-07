/*
 * XREFs of FreeHwndList
 * Callers:
 *     ?UpdateWindowTreeDpiAwareness@@YAXPEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *__fastcall FreeHwndList(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 1536LL);
  if ( result )
  {
    return (__int64 (__fastcall *)(__int64))result(a1);
  }
  return result;
}
