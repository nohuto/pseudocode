/*
 * XREFs of _lambda_ed440976fb9341add51ac9d382331aef_::_helper_func_cdecl_ @ 0x180464200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_ed440976fb9341add51ac9d382331aef_::_helper_func_cdecl_(_DWORD *a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v3 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    if ( (int)QueryWindowService(
                *(_QWORD *)a1,
                &IID_IImmersiveAccountsSettings,
                &GUID_0730455f_486d_4d6b_8ca4_c5f4c89b9f1a,
                &v3) >= 0 )
    {
      if ( a1[4] == 1 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 96LL))(
          v3,
          (unsigned int)a1[2],
          (unsigned int)a1[3]);
      }
      else if ( a1[3] == 2 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 112LL))(v3, (unsigned int)a1[2]);
      }
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
  operator delete(a1);
  return 0LL;
}
