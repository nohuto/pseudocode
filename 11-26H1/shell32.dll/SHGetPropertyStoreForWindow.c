/*
 * XREFs of SHGetPropertyStoreForWindow
 * Callers:
 *     SetWindowRelaunchProperties
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CWindowPropStore_CreateInstance
 */

// Hidden C++ exception states: #wind=1
HRESULT __stdcall SHGetPropertyStoreForWindow(HWND hwnd, const IID *const riid, void **ppv)
{
  HRESULT v6; // ebx
  void *v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  v6 = CWindowPropStore_CreateInstance((__int64)hwnd, (__int64)riid, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, HWND))(*(_QWORD *)v8 + 24LL))(v8, hwnd);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(void *, const IID *const, void **))v8)(v8, riid, ppv);
    }
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
