/*
 * XREFs of ?CompareIAssocHandlerByUIName@@YAHPEAUIAssocHandler@@0_J@Z @ 0x1801C3560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompareIAssocHandlerByUIName(__int64 *p1, __int64 *p2, LPARAM lParam)
{
  __int64 v3; // rax
  unsigned int v5; // ebx
  __int64 v7; // rax
  LPCWCH lpString2; // [rsp+50h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-20h] BYREF

  v3 = *p1;
  v5 = 0;
  pv = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, LPVOID *, LPARAM))(v3 + 32))(p1, &pv, lParam) >= 0 )
  {
    v7 = *p2;
    lpString2 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, LPCWCH *))(v7 + 32))(p2, &lpString2) >= 0 )
    {
      v5 = CompareStringEx(0LL, 1u, (LPCWCH)pv, -1, lpString2, -1, 0LL, 0LL, 0LL) - 2;
      CoTaskMemFree((LPVOID)lpString2);
    }
    CoTaskMemFree(pv);
  }
  return v5;
}
