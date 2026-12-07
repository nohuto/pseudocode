/*
 * XREFs of ?IsItemIndexed@@YAJPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAHPEAW4INDEXER_CACHE_STATE@@@Z
 * Callers:
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IsItemIndexed(__int64 a1, unsigned int a2, _DWORD *a3)
{
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v8 = 0LL;
  v6 = CoCreateInstance(
         &GUID_76be8257_c4c0_4d37_90c0_a23372254d27,
         0LL,
         3u,
         &GUID_275114fc_951f_49ea_b60d_b22040b027f5,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _DWORD *, _QWORD))(*(_QWORD *)v8 + 24LL))(
           v8,
           a1,
           a2,
           a3,
           0LL);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
