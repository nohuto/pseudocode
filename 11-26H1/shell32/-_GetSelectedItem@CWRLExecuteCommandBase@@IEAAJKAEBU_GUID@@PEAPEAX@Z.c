/*
 * XREFs of ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180389E28
 * Callers:
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x18022ADF0 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x1803895A0 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 *     ?Execute@CExecuteTypeDelegator@@UEAAJXZ @ 0x18038A430 (-Execute@CExecuteTypeDelegator@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWRLExecuteCommandBase::_GetSelectedItem(
        CWRLExecuteCommandBase *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD); // rbx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, void **); // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147024809;
  v7 = *((_QWORD *)this + 15);
  if ( v7 )
  {
    v10 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v6 = v8(v7, a2, &v10);
    if ( v6 >= 0 )
      v6 = (**v10)(v10, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)v6;
}
