/*
 * XREFs of ?_GetSpinnerIndex@CFilterControl@@AEAAHXZ @ 0x18045E3A4
 * Callers:
 *     ?OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z @ 0x18045D280 (-OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_GetSpinnerIndex(CFilterControl *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+34h] [rbp-14h] BYREF

  v6 = 0;
  v2 = *((_QWORD *)this + 17);
  if ( v2 )
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, &v6);
  v3 = *((_QWORD *)this + 8);
  v5 = 0;
  if ( v3
    && ((*(void (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v3 + 72LL))(v3, 1LL, 0LL, &v5),
        v5 > v6) )
  {
    return v5 - 1;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
