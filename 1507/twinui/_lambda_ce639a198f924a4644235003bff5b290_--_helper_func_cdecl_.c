/*
 * XREFs of _lambda_ce639a198f924a4644235003bff5b290_::_helper_func_cdecl_ @ 0x180468750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_ce639a198f924a4644235003bff5b290_::_helper_func_cdecl_(_BYTE *a1)
{
  __int64 v2; // rax
  __int64 *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    if ( (int)QueryWindowService(
                *(_QWORD *)a1,
                &IID_IImmersiveAccountsSettings,
                &GUID_0730455f_486d_4d6b_8ca4_c5f4c89b9f1a,
                &v4) >= 0 )
    {
      v2 = *v4;
      if ( a1[8] )
        (*(void (__fastcall **)(__int64 *, _QWORD))(v2 + 88))(v4, *((unsigned int *)a1 + 3));
      else
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))(v2 + 96))(v4, *((unsigned int *)a1 + 3), 0LL);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  }
  operator delete(a1);
  return 0LL;
}
