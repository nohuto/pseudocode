/*
 * XREFs of Control_RunDLL
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Control_RunDLLW
 */

void __fastcall Control_RunDLL(HWND a1, HINSTANCE a2, const CHAR *a3, int a4)
{
  WCHAR pwszDst[520]; // [rsp+20h] [rbp-438h] BYREF

  SHAnsiToUnicode(a3, pwszDst, 520);
  Control_RunDLLW(a1, a2, pwszDst, a4);
}
