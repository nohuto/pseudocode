/*
 * XREFs of EditionResetIMELayout
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxImmLoadLayout@@YAPEAUtagIMEINFOEX@@PEAUHKL__@@@Z
 */

__int64 __fastcall EditionResetIMELayout(int a1, int a2, struct tagIMEINFOEX **a3)
{
  __int64 v3; // rdi
  struct tagIMEINFOEX *Layout; // rax
  unsigned int v8; // ecx

  v3 = a1;
  if ( (HIWORD(a1) & 0xF000) != 0xE000 && (**(_DWORD **)(W32GetUserSessionState(57344, a2, a3) + 21040) & 4) == 0 )
  {
    *a3 = 0LL;
    return 1LL;
  }
  Layout = xxxImmLoadLayout(v3, a2, (__int64)a3);
  v8 = 0;
  *a3 = Layout;
  if ( Layout )
  {
    return 1LL;
  }
  LOBYTE(v8) = (a2 & 0xC0000000) != 0;
  return v8;
}
