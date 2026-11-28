/*
 * XREFs of ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x1802774A0
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x1802728D4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x180272EA0 (-OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180272F20 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x180272564 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG2@Z @ 0x180272C34 (-LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG2@.c)
 */

void __fastcall CImmersiveOpenWithUI::_OnClose(
        __int64 a1,
        unsigned int a2,
        int a3,
        int (__fastcall ***a4)(_QWORD, GUID *, __int64 *))
{
  wil::TraceLoggingProvider *v6; // rax
  unsigned __int16 *v7; // r15
  const WCHAR *FileNameW; // rsi
  char v9; // r12
  __int64 v10; // rdi
  int (__fastcall **v11)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v12; // rdi
  __int64 v13; // [rsp+48h] [rbp-29h] BYREF
  LPCWSTR pszPath; // [rsp+50h] [rbp-21h] BYREF
  __int64 v15; // [rsp+58h] [rbp-19h]
  __int64 v16; // [rsp+60h] [rbp-11h]
  unsigned __int16 *v17; // [rsp+68h] [rbp-9h] BYREF
  __int64 v18; // [rsp+70h] [rbp-1h]
  __int64 v19; // [rsp+78h] [rbp+7h]
  unsigned __int16 *v20; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+88h] [rbp+17h]
  __int64 v22; // [rsp+90h] [rbp+1Fh]
  __int64 v23; // [rsp+D8h] [rbp+67h] BYREF
  unsigned int v24; // [rsp+E0h] [rbp+6Fh]
  int v25; // [rsp+E8h] [rbp+77h]

  v25 = a3;
  v24 = a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 296LL))(*(_QWORD *)(a1 + 64));
  v6 = OpenWithTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
  {
    v20 = 0LL;
    v7 = 0LL;
    v21 = 0LL;
    FileNameW = 0LL;
    v22 = 0LL;
    pszPath = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    if ( a4 )
    {
      v13 = 0LL;
      v9 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      if ( (**a4)(a4, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v13) < 0 )
        goto LABEL_8;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v10 = v13;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v10 + 32LL))(v10, &v17) >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v15 = -1LL;
        v16 = -1LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        if ( (int)ParseAppUserModelId(v17, (LPVOID *)&v20, (unsigned __int16 **)&pszPath) >= 0 )
        {
          v7 = v20;
          v9 = 1;
          FileNameW = pszPath;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      if ( !v9 )
      {
LABEL_8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v11 = (int (__fastcall **)(_QWORD, _QWORD, _QWORD))*a4;
        v15 = -1LL;
        v16 = -1LL;
        if ( ((int (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LPCWSTR *))v11[3])(a4, &pszPath) < 0 )
        {
          v23 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          if ( (**a4)(a4, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v23) >= 0 )
          {
            v12 = v23;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
            v15 = -1LL;
            v16 = -1LL;
            if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v12 + 32LL))(v12, &pszPath) >= 0 )
            {
              FileNameW = pszPath;
              v7 = L"ProgID";
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        }
        else
        {
          FileNameW = PathFindFileNameW(pszPath);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    OpenWithTelemetry::OpenWithDialogActivity::LogClose(
      a1 + 1512,
      *(_DWORD *)(a1 + 408),
      *(_DWORD *)(a1 + 428),
      v24,
      v25,
      *(_BYTE *)(a1 + 422),
      (const WCHAR *)v7,
      FileNameW);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  }
}
