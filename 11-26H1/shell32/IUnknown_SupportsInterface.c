/*
 * XREFs of IUnknown_SupportsInterface @ 0x18048550C
 * Callers:
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z @ 0x180484964 (-DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_SupportsInterface(int (__fastcall ***a1)(_QWORD, __int64, __int64 *), __int64 a2)
{
  int (__fastcall **v2)(_QWORD, __int64, __int64 *); // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  v4 = 0LL;
  if ( (*v2)(a1, a2, &v4) < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return 1LL;
}
