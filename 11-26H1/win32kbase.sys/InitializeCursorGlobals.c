/*
 * XREFs of ?InitializeCursorGlobals@@YAJXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     memmove
 */

__int64 __fastcall InitializeCursorGlobals(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rbx
  __int64 result; // rax

  v2 = (_DWORD *)(W32GetUserSessionState(a1, a2) + 23040);
  memmove(v2, &unk_1402750F0, 0x28F8uLL);
  memmove(v2 + 2622, &unk_1402741D0, 0xF18uLL);
  result = 0LL;
  v2[3619] = 9;
  return result;
}
