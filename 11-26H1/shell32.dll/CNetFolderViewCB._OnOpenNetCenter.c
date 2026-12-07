/*
 * XREFs of ?_OnOpenNetCenter@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNetFolderViewCB::_OnOpenNetCenter(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT v4; // ebx
  LPVOID v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 1u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, struct IUnknownVtbl *))(*(_QWORD *)v6 + 24LL))(
           v6,
           L"Microsoft.NetworkAndSharingCenter",
           0LL,
           a1[6].lpVtbl);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
