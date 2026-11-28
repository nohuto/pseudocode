/*
 * XREFs of ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x180450BA4
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180452BC8 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x1804538A8 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 * Callees:
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x18027F938 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_ApplyCurrentScope(HWND *this)
{
  char *v1; // rsi
  HRESULT v3; // edi
  _DWORD *v4; // rax
  HWND DlgItem; // rax
  HWND v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  LPVOID v10; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char *)(this + 19);
  if ( this[19]
    || (v10 = 0LL,
        v3 = CoCreateInstance(
               &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
               0LL,
               1u,
               &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
               &v10),
        v3 >= 0)
    && (v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, char *))(*(_QWORD *)v10 + 24LL))(
               v10,
               &GUID_801cc45e_43ce_4774_b22d_f557f090d81c,
               v1),
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10),
        v3 >= 0)
    && (v4 = this[20]) != 0LL
    && *v4 )
  {
    DlgItem = GetDlgItem(this[6], 1);
    EnableWindow(DlgItem, 1);
    v6 = GetDlgItem(this[6], 265);
    EnableWindow(v6, 1);
    return (unsigned int)CScopeDialog::_DisplayNewScope((CScopeDialog *)this, v7, v8);
  }
  return (unsigned int)v3;
}
