/*
 * XREFs of ?GetTransparentBackground@CListViewHost@@UEAAJPEAH@Z @ 0x18013D820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::GetTransparentBackground(CListViewHost *this, int *a2)
{
  __int64 v2; // rcx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 105);
  v5 = 0;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 640LL))(v2, &v5);
  *a2 = (v5 & 0x400000) != 0;
  return 0LL;
}
