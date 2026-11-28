/*
 * XREFs of SHGetPropertyStoreForWindow @ 0x18007A860
 * Callers:
 *     SetWindowRelaunchProperties @ 0x18008E520 (SetWindowRelaunchProperties.c)
 * Callees:
 *     CWindowPropStore_CreateInstance @ 0x18007A90C (CWindowPropStore_CreateInstance.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHGetPropertyStoreForWindow(HWND hwnd, const IID *const riid, void **ppv)
{
  HRESULT v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  v6 = CWindowPropStore_CreateInstance(hwnd, riid, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v8 + 24LL))(v8, hwnd);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v8)(v8, riid, ppv);
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return v6;
}
