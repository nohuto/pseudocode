/*
 * XREFs of _lambda_988a15dac2ca7ff520000724792020d4_::operator()
 * Callers:
 *     _lambda_988a15dac2ca7ff520000724792020d4_::_lambda_invoker_cdecl_
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_988a15dac2ca7ff520000724792020d4_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
    if ( (int)CoreQueryWindowService(
                *(_QWORD *)a2,
                (__int64)&IID_IImmersiveSettings,
                (__int64)&GUID_7665c60a_c9a7_4306_ae31_bf520214fa71,
                (__int64)&v4) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 40LL))(v4, *(unsigned int *)(a2 + 8));
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
  }
  operator delete((void *)a2, (const struct std::nothrow_t *)0x10);
  return 0LL;
}
