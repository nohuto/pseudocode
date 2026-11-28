/*
 * XREFs of SHGetPropertyStoreForWindow @ 0x1800AEF40
 * Callers:
 *     SetWindowRelaunchProperties @ 0x1800A1290 (SetWindowRelaunchProperties.c)
 * Callees:
 *     ?SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z @ 0x1800D5150 (-SetWindow@CWindowPropStore@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __stdcall SHGetPropertyStoreForWindow(HWND hwnd, const IID *const riid, void **ppv)
{
  int Instance; // esi
  __int64 (__fastcall *v7)(CWindowPropStore *__hidden, HWND); // rdi
  int v8; // eax
  CWindowPropStore *v10; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_WindowPropStore,
               0LL,
               &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
               (void **)&v10);
  if ( Instance >= 0 )
  {
    v7 = *(__int64 (__fastcall **)(CWindowPropStore *__hidden, HWND))(*(_QWORD *)v10 + 24LL);
    v8 = v7 == CWindowPropStore::SetWindow ? CWindowPropStore::SetWindow(v10, hwnd) : v7(v10, hwnd);
    Instance = v8;
    if ( v8 >= 0 )
      Instance = (**(__int64 (__fastcall ***)(CWindowPropStore *, const IID *const, void **))v10)(v10, riid, ppv);
  }
  if ( v10 )
    (*(void (__fastcall **)(CWindowPropStore *))(*(_QWORD *)v10 + 16LL))(v10);
  return Instance;
}
