/*
 * XREFs of ?_IsShared@CLibraryPropHandler@@AEAAHXZ @ 0x180520A04
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x1802796B8 (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CLibraryPropHandler::_IsShared(CLibraryPropHandler *this)
{
  HRESULT v2; // ebx
  IShellItem *v3; // rcx
  LPVOID v5; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  v2 = CoCreateInstance(&CLSID_InplaceShareEngine, 0LL, 1u, &GUID_559b1911_d3af_486e_b8bc_242b24df0114, &v5);
  if ( v2 >= 0 )
  {
    v3 = (IShellItem *)*((_QWORD *)this + 41);
    ppv = 0LL;
    v2 = SHCreateShellItemArrayFromShellItem(v3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(LPVOID, void *))(*(_QWORD *)v5 + 32LL))(v5, ppv);
      if ( v2 >= 0 )
        v2 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 104LL))(v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v2 == 0;
}
