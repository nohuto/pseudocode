/*
 * XREFs of ?_ApplyUIInfo@CScopeDialog@@AEAAXXZ
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScopeDialog::_ApplyUIInfo(HWND *this)
{
  HWND v2; // rcx
  HWND v3; // rcx
  LPCWSTR lpString; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR v5; // [rsp+28h] [rbp-18h] BYREF
  LPCWSTR v6; // [rsp+30h] [rbp-10h] BYREF

  lpString = 0LL;
  if ( (*(int (__fastcall **)(HWND, LPCWSTR *))(*(_QWORD *)this[27] + 24LL))(this[27], &lpString) >= 0 )
  {
    SetDlgItemTextW(this[6], 263, lpString);
    CoTaskMemFree((LPVOID)lpString);
  }
  v2 = this[27];
  v5 = 0LL;
  if ( (*(int (__fastcall **)(HWND, LPCWSTR *))(*(_QWORD *)v2 + 32LL))(v2, &v5) >= 0 )
  {
    SetDlgItemTextW(this[6], 262, v5);
    CoTaskMemFree((LPVOID)v5);
  }
  v3 = this[27];
  v6 = 0LL;
  if ( (*(int (__fastcall **)(HWND, LPCWSTR *))(*(_QWORD *)v3 + 40LL))(v3, &v6) >= 0 )
  {
    SetDlgItemTextW(this[6], 1, v6);
    CoTaskMemFree((LPVOID)v6);
  }
}
