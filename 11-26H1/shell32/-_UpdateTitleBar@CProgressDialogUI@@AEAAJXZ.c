/*
 * XREFs of ?_UpdateTitleBar@CProgressDialogUI@@AEAAJXZ @ 0x1803C6B78
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1801B5F20 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProgressDialogUI::_UpdateTitleBar(CProgressDialogUI *this)
{
  __int64 v2; // rcx
  unsigned int v3; // esi
  unsigned __int64 v4; // rbx
  unsigned __int64 v6; // [rsp+20h] [rbp-278h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-270h] BYREF
  WCHAR Buffer[120]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR String[176]; // [rsp+120h] [rbp-178h] BYREF

  v6 = 0LL;
  v2 = *((_QWORD *)this + 56);
  v7 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)v2 + 32LL))(v2, &v6, &v7);
  if ( v6 <= v7 )
  {
    LODWORD(v4) = 0;
    if ( v7 )
      v4 = 100 * v6 / v7;
  }
  else
  {
    LODWORD(v4) = 100;
  }
  LoadStringW(g_hinst, 0x80B0u, Buffer, 120);
  StringCchPrintfW(String, 0xAAuLL, Buffer, (unsigned int)v4);
  SetWindowTextW(*((HWND *)this + 35), String);
  return v3;
}
