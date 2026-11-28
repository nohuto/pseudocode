/*
 * XREFs of SHLoadLibraryFromItem @ 0x1804BB71C
 * Callers:
 *     _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::operator() @ 0x1804BA2A4 (_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_--operator().c)
 *     _lambda_fa3970137b42e84e76d0fd183012e306_::operator() @ 0x1804BA55C (_lambda_fa3970137b42e84e76d0fd183012e306_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SHLoadLibraryFromItem(__int64 a1, __int64 a2, void *a3, _QWORD *a4)
{
  HRESULT v6; // esi
  LPVOID v8; // [rsp+60h] [rbp+18h] BYREF

  v8 = a3;
  *a4 = 0LL;
  v6 = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, a1, 2LL);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD *))v8)(
             v8,
             &GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
             a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
