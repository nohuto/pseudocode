/*
 * XREFs of ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ @ 0x180176C44
 * Callers:
 *     ?HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ @ 0x180176BD0 (-HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HWND __fastcall CReadingPaneModuleHost::QueryWindowFocusFromPreviewer(CReadingPaneModuleHost *this)
{
  __int64 v1; // rcx
  HWND result; // rax
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 41);
  result = 0LL;
  v3 = 0LL;
  if ( v1 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 64LL))(v1, &v3) >= 0 )
      return (HWND)v3;
    else
      return 0LL;
  }
  return result;
}
