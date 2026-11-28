/*
 * XREFs of ?_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z @ 0x1803069EC
 * Callers:
 *     ?_CanDelete@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180306250 (-_CanDelete@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z @ 0x180306280 (-_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z @ 0x1800FE22C (-SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CheckAttribs(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0;
  v7 = 0LL;
  if ( (int)SHGetItemArrayOfSelection(a1, a2, 0, &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v7 + 48LL))(v7, 3LL, 32LL, &v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  *a6 = v8 != 32;
  return 0LL;
}
