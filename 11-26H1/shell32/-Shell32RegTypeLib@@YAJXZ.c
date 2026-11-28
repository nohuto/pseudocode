/*
 * XREFs of ?Shell32RegTypeLib@@YAJXZ @ 0x1802F8B68
 * Callers:
 *     DllInstall @ 0x1802FA1F0 (DllInstall.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?UnregisterTypeLibrary@@YAHPEBU_GUID@@@Z @ 0x1802F8ED4 (-UnregisterTypeLibrary@@YAHPEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 Shell32RegTypeLib(void)
{
  const struct _GUID *v0; // rcx
  HRESULT v1; // ebx
  ITypeLib *pptlib; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+30h] [rbp-228h] BYREF

  GetModuleFileNameW(g_hinst, Filename, 0x104u);
  pptlib = 0LL;
  v1 = LoadTypeLib(Filename, &pptlib);
  if ( v1 >= 0 )
  {
    UnregisterTypeLibrary(v0);
    v1 = RegisterTypeLib(pptlib, Filename, 0LL);
    ((void (__fastcall *)(ITypeLib *))pptlib->lpVtbl->Release)(pptlib);
  }
  return (unsigned int)v1;
}
