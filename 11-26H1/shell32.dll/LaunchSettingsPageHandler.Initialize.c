/*
 * XREFs of ?Initialize@LaunchSettingsPageHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchSettingsPageHandler::Initialize(
        void **this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  char *v4; // rdi
  HRESULT StrAlloc; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  WCHAR *v8; // rax
  PWSTR value[3]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v4 = (char *)(this + 18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 18);
  value[0] = 0LL;
  value[1] = (PWSTR)-1LL;
  value[2] = (PWSTR)-1LL;
  StrAlloc = PSPropertyBag_ReadStrAlloc(a3, L"SettingsUri", value);
  v6 = StrAlloc;
  if ( StrAlloc >= 0 )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(value) )
    {
      v7 = 68LL;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)value);
      v8 = StrStrW(value[0], L"ms-settings:");
      if ( v8 == value[0] )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
          (__int64)v4,
          (__int64 *)value);
        v6 = 0;
        goto LABEL_10;
      }
      v7 = 70LL;
    }
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\shell32\\launchsettingspagehandler.cpp",
      (const char *)0x80070057LL);
LABEL_10:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)value);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    65LL,
    (__int64)"shell\\shell32\\launchsettingspagehandler.cpp",
    (const char *)(unsigned int)StrAlloc);
  if ( value[0] )
  {
    CoTaskMemFree(value[0]);
  }
  return v6;
}
