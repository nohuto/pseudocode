/*
 * XREFs of ?_SetMRTLanguageForText@CAppSpaceXMLParser@@AEAAJPEBGPEAVCTileText@@@Z @ 0x180313B8C
 * Callers:
 *     ?_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312C00 (-_ParseNode_text@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetLanguage@CTileText@@QEAAJPEBG@Z @ 0x180315AD8 (-SetLanguage@CTileText@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAppSpaceXMLParser::_SetMRTLanguageForText(
        CAppSpaceXMLParser *this,
        const unsigned __int16 *a2,
        struct CTileText *a3)
{
  __int64 v3; // rdi
  HRESULT v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  const WCHAR *v10; // rcx
  __int64 v11; // rdi
  __int64 v13; // [rsp+30h] [rbp-29h] BYREF
  __int64 v14; // [rsp+38h] [rbp-21h] BYREF
  LPWSTR ppwsz; // [rsp+40h] [rbp-19h] BYREF
  __int64 v16; // [rsp+48h] [rbp-11h]
  __int64 v17; // [rsp+50h] [rbp-9h]
  unsigned __int16 *v18; // [rsp+58h] [rbp-1h] BYREF
  __int64 v19; // [rsp+60h] [rbp+7h]
  __int64 v20; // [rsp+68h] [rbp+Fh]
  LPCWCH lpString1; // [rsp+70h] [rbp+17h] BYREF
  __int64 v22; // [rsp+78h] [rbp+1Fh]
  __int64 v23; // [rsp+80h] [rbp+27h]
  int v24; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v25; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = *((_QWORD *)this + 27);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, L"Resources", &v14);
  if ( v6 >= 0 )
  {
    v7 = v14;
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v7 + 88LL))(
           v7,
           a2,
           &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
           &v13);
    if ( v6 >= 0 )
    {
      v8 = v13;
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v25);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 88LL))(v25, &v24);
        if ( v6 >= 0 )
        {
          if ( !v24 )
            v6 = -2147467259;
          if ( v6 >= 0 )
          {
            v9 = v25;
            lpString1 = 0LL;
            v22 = 0LL;
            v23 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
            v22 = -1LL;
            v23 = -1LL;
            v6 = (*(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v9 + 24LL))(v9, &lpString1);
            if ( v6 >= 0 )
            {
              ppwsz = 0LL;
              v16 = 0LL;
              v17 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
              v10 = (const WCHAR *)*((_QWORD *)a3 + 8);
              v16 = -1LL;
              v17 = -1LL;
              ppwsz = 0LL;
              v6 = SHStrDupW(v10, &ppwsz);
              if ( v6 >= 0 )
              {
                if ( CompareStringOrdinal(lpString1, -1, ppwsz, -1, 1) != 2 )
                  v6 = -2147467259;
                if ( v6 >= 0 )
                {
                  v11 = v25;
                  v18 = 0LL;
                  v19 = 0LL;
                  v20 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
                  v19 = -1LL;
                  v20 = -1LL;
                  v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned __int16 **))(*(_QWORD *)v11 + 64LL))(
                         v11,
                         L"Language",
                         &v18);
                  if ( v6 >= 0 )
                    v6 = CTileText::SetLanguage(a3, v18);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
                }
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v6;
}
