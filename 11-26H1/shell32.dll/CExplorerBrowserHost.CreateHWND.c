/*
 * XREFs of ?CreateHWND@CExplorerBrowserHost@@MEAAPEAUHWND__@@PEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HWND __fastcall CExplorerBrowserHost::CreateHWND(void **this, HWND a2)
{
  IUnknown *v2; // rbx
  struct IUnknownVtbl *lpVtbl; // rcx
  LONG WindowLongW; // eax
  HWND result; // rax
  HWND phwnd; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v8[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF

  v2 = (IUnknown *)(this + 40);
  phwnd = 0LL;
  if ( SHCoCreateInstance(0LL, &CLSID_ExplorerBrowser, 0LL, &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6, this + 40) < 0 )
  {
    return phwnd;
  }
  lpVtbl = v2->lpVtbl;
  v8[0] = 8;
  v9 = 0LL;
  v8[1] = 17825857;
  if ( (*((int (__fastcall **)(struct IUnknownVtbl *, HWND, __int128 *, _DWORD *))lpVtbl->QueryInterface + 3))(
         lpVtbl,
         a2,
         &v9,
         v8) < 0
    || (IUnknown_GetWindow((IUnknown *)v2->lpVtbl, &phwnd), !phwnd)
    || (WindowLongW = GetWindowLongW(phwnd, -20),
        SetWindowLongW(phwnd, -20, WindowLongW & 0xFFFEFFFF),
        (result = phwnd) == 0LL) )
  {
    (*((void (__fastcall **)(struct IUnknownVtbl *))v2->lpVtbl->QueryInterface + 4))(v2->lpVtbl);
    SafeRelease<IUpdatableItemSet>(v2);
    return phwnd;
  }
  return result;
}
