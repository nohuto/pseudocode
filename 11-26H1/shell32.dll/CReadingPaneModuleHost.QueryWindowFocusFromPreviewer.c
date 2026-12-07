/*
 * XREFs of ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ
 * Callers:
 *     ?HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      return (HWND)v3;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
