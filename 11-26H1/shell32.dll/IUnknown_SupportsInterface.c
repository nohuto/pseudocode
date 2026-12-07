/*
 * XREFs of IUnknown_SupportsInterface
 * Callers:
 *     ?DataObj_ShouldCopyWithProgress@@YAHPEAUIDataObject@@PEAUIStream@@PEBUPROGRESSINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IUnknown_SupportsInterface(int (__fastcall ***a1)(_QWORD, __int64, __int64 *), __int64 a2)
{
  int (__fastcall **v2)(_QWORD, __int64, __int64 *); // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  v4 = 0LL;
  if ( (*v2)(a1, a2, &v4) < 0 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return 1LL;
}
