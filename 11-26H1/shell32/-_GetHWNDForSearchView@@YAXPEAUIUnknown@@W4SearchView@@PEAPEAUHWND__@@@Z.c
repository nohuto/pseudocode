/*
 * XREFs of ?_GetHWNDForSearchView@@YAXPEAUIUnknown@@W4SearchView@@PEAPEAUHWND__@@@Z @ 0x1804A387C
 * Callers:
 *     ExecuteItemCommandAsync @ 0x1802A5404 (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18004F764 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BC3D8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImageManagerProvider@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _GetHWNDForSearchView(IUnknown *a1, unsigned int a2, LARGE_INTEGER *a3)
{
  void *v6; // rdi
  int (__fastcall *v7)(void *, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v8; // rax
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, __int64, IUnknown **); // rbx
  IUnknown *punkPropertyValue; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT ppropvar; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h]

  a3->QuadPart = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         a1,
         &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &ppvOut) >= 0 )
  {
    v14 = 0LL;
    v6 = ppvOut;
    v7 = *(int (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL);
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImageManagerProvider>>(&v14);
    if ( v7(v6, a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, v8) >= 0 )
    {
      punkPropertyValue = 0LL;
      v9 = v14;
      v10 = *(int (__fastcall **)(__int64, __int64, IUnknown **))(*(_QWORD *)v14 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkPropertyValue);
      v16 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        (HSTRING_HEADER *)&ppropvar,
        L"XAMLHostHwnd",
        0xDu,
        0xCu);
      if ( v10(v9, v16, &punkPropertyValue) >= 0 )
      {
        ppropvar.vt = 0;
        if ( WinRTPropertyValueToPropVariant(punkPropertyValue, &ppropvar) >= 0 )
          *a3 = ppropvar.hVal;
        PropVariantClear(&ppropvar);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkPropertyValue);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}
