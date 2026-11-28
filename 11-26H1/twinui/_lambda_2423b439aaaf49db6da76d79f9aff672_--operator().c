/*
 * XREFs of _lambda_2423b439aaaf49db6da76d79f9aff672_::operator() @ 0x1802F04F8
 * Callers:
 *     _lambda_2423b439aaaf49db6da76d79f9aff672_::_lambda_invoker_cdecl_ @ 0x1802F0420 (_lambda_2423b439aaaf49db6da76d79f9aff672_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_2423b439aaaf49db6da76d79f9aff672_::operator()(__int64 a1, unsigned int *a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
    if ( (int)CoreQueryWindowService(
                *(_QWORD *)a2,
                &IID_IImmersiveAccountsSettings,
                &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                &v4) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)v4 + 104LL))(v4, a2[2], &GUID_NULL);
    CoUninitialize();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
  }
  operator delete(a2, (const struct std::nothrow_t *)0x10);
  return 0LL;
}
