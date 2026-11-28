/*
 * XREFs of ?SetTheme@CDefView@@UEAAJPEBG0@Z @ 0x18016BB50
 * Callers:
 *     ?_OnThemeChange@CDefView@@AEAAXXZ @ 0x18016BAF0 (-_OnThemeChange@CDefView@@AEAAXXZ.c)
 *     ?OnDPIChanged@CDefView@@AEAAXXZ @ 0x18034009C (-OnDPIChanged@CDefView@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::SetTheme(CDefView *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // r9
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 131);
  v6 = 0LL;
  v9 = 0LL;
  if ( v5 )
  {
    v7 = (**v5)(v5, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v9);
    v6 = v9;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v9 + 80LL))(
             v9,
             a2,
             a3);
      v6 = v9;
    }
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v7;
}
