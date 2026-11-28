/*
 * XREFs of ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x1802956E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005D220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800F6B54 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetAllowedFileTypes@CAppInstanceView@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x18028D610 (-GetAllowedFileTypes@CAppInstanceView@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Fou.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18028F270 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x180297EEC (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::SetSaveFileName(CAppInstanceView *this, HSTRING a2)
{
  int Lpcwstr; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v6; // r14
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING, int *, _BYTE *); // rdi
  _BYTE v10[8]; // [rsp+30h] [rbp-29h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-21h] BYREF
  __int64 v12; // [rsp+40h] [rbp-19h] BYREF
  int v13; // [rsp+48h] [rbp-11h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-9h] BYREF
  HSTRING v15; // [rsp+58h] [rbp-1h] BYREF
  HSTRING v16[4]; // [rsp+60h] [rbp+7h] BYREF

  v15 = a2;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)((char *)this - 80)) )
  {
    pszPath = 0LL;
    v16[0] = a2;
    Lpcwstr = Windows::Internal::String::GetLpcwstr(v16, &pszPath);
    if ( Lpcwstr >= 0 )
    {
      ExtensionW = PathFindExtensionW(pszPath);
      v6 = ExtensionW;
      if ( ExtensionW && *ExtensionW )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        Lpcwstr = CAppInstanceView::GetAllowedFileTypes((__int64)this, &v12);
        if ( Lpcwstr >= 0 )
        {
          v13 = 0;
          v10[0] = 0;
          v7 = v12;
          v8 = *(__int64 (__fastcall **)(__int64, HSTRING, int *, _BYTE *))(*(_QWORD *)v12 + 64LL);
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, v6);
          Lpcwstr = v8(v7, v16[0], &v13, v10);
          if ( Lpcwstr >= 0 )
          {
            if ( v10[0] )
            {
              ppvOut = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
              Lpcwstr = IUnknown_QueryService(
                          *((IUnknown **)this - 6),
                          &IID_IFilePickerInternal,
                          &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                          &ppvOut);
              if ( Lpcwstr >= 0 )
              {
                Lpcwstr = (*(__int64 (__fastcall **)(void *, LPCWSTR))(*(_QWORD *)ppvOut + 24LL))(ppvOut, pszPath);
                if ( Lpcwstr >= 0 )
                  Lpcwstr = Windows::Internal::String::Initialize((HSTRING *)this + 36, &v15);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            }
            else
            {
              Lpcwstr = -2147024809;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
      else
      {
        return (unsigned int)-2147024809;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)Lpcwstr;
}
