/*
 * XREFs of _lambda_63a9111c818b37cb53cf2f0e28025807_::operator() @ 0x1803771FC
 * Callers:
 *     CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807___::Dispatch @ 0x180378290 (CDispatchNotification__lambda_63a9111c818b37cb53cf2f0e28025807___--Dispatch.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18004F764 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_63a9111c818b37cb53cf2f0e28025807_::operator()(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v2)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v3; // rdi
  void (__fastcall *v4)(__int64, __int64); // rbx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  v1 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 48LL);
  v2 = **v1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( v2(v1, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7, &v8) >= 0 )
  {
    v3 = v8;
    v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL);
    v7 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"System_LiveItemCount", 0x15u, 0x14u);
    v4(v3, v7);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
}
