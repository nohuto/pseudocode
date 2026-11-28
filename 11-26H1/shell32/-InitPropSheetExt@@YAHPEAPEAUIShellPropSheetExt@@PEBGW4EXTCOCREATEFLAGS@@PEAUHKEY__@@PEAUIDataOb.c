/*
 * XREFs of ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z @ 0x1803287D4
 * Callers:
 *     SHCreatePropSheetExtArrayEx @ 0x1803289A0 (SHCreatePropSheetExtArrayEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall InitPropSheetExt(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( (int)SHExtCoCreateInstanceString(a2, 0LL, 2LL, &GUID_000214e9_0000_0000_c000_000000000046, a1) >= 0 )
  {
    v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1;
    v9 = 0LL;
    if ( (**v7)(v7, &GUID_000214e8_0000_0000_c000_000000000046, &v9) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, 0LL, a5, a4) < 0 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
        *a1 = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return *a1 != 0LL;
}
