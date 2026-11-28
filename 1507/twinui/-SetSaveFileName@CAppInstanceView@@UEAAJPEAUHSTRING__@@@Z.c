/*
 * XREFs of ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x1803DF130
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800BDDC0 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAllowedFileTypes@CAppInstanceView@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803DAA80 (-GetAllowedFileTypes@CAppInstanceView@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Fou.c)
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x1803E08D4 (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::SetSaveFileName(CAppInstanceView *this, HSTRING a2)
{
  int Lpcwstr; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v6; // r14
  __int64 v7; // rdi
  _BYTE v9[8]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-50h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v13; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  HSTRING v16[4]; // [rsp+58h] [rbp-28h] BYREF

  v15 = -2LL;
  v13 = a2;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)((char *)this - 72)) )
  {
    v16[0] = a2;
    Lpcwstr = Windows::Internal::String::GetLpcwstr(v16, &pszPath);
    if ( Lpcwstr >= 0 )
    {
      ExtensionW = PathFindExtensionW(pszPath);
      v6 = ExtensionW;
      if ( ExtensionW && *ExtensionW )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        Lpcwstr = CAppInstanceView::GetAllowedFileTypes((__int64)this, &v10);
        if ( Lpcwstr >= 0 )
        {
          v7 = v10;
          Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, v6);
          Lpcwstr = (*(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *, _BYTE *))(*(_QWORD *)v7 + 64LL))(
                      v7,
                      v16[0],
                      v14,
                      v9);
          if ( Lpcwstr >= 0 )
          {
            if ( v9[0] )
            {
              ppvOut = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
              Lpcwstr = IUnknown_QueryService(
                          *((IUnknown **)this - 6),
                          &IID_IFilePickerInternal,
                          &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d,
                          &ppvOut);
              if ( Lpcwstr >= 0 )
              {
                Lpcwstr = (*(__int64 (__fastcall **)(void *, LPCWSTR))(*(_QWORD *)ppvOut + 24LL))(ppvOut, pszPath);
                if ( Lpcwstr >= 0 )
                  Lpcwstr = Windows::Internal::String::Initialize((HSTRING *)this + 33, &v13);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            }
            else
            {
              Lpcwstr = -2147024809;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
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
