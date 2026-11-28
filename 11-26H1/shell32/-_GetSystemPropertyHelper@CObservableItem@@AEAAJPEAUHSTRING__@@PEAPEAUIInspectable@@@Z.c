/*
 * XREFs of ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18037E7B0
 * Callers:
 *     ?GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180379310 (-GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180137EB8 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18037E600 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x18037F0F4 (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18037FD9C (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CObservableItem::_GetSystemPropertyHelper(
        CObservableItem *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const unsigned __int16 *StringRawBuffer; // rax
  CObservableItem *v7; // rcx
  int RemappedPropertyName; // esi
  unsigned int v9; // r8d
  unsigned __int16 *v10; // r12
  unsigned __int16 *v11; // rax
  HSTRING v12; // rbx
  __int64 v13; // rsi
  int (__fastcall *v14)(__int64, CObservableItem *, HSTRING, __int64, _DWORD, _QWORD, _BYTE *, struct IInspectable **); // rdi
  struct IInspectable *v15; // rax
  const unsigned __int16 *v16; // rax
  __int64 v17; // r12
  int (__fastcall *v18)(__int64, CObservableItem *, HSTRING, __int64, int, struct IInspectable *, _BYTE *, struct IInspectable **); // rdi
  struct IInspectable *v19; // rax
  struct IInspectable *v20; // rax
  HSTRING stringa; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int16 *v23; // [rsp+58h] [rbp-51h] BYREF
  __int64 v24; // [rsp+60h] [rbp-49h]
  __int64 v25; // [rsp+68h] [rbp-41h]
  unsigned __int16 *v26; // [rsp+70h] [rbp-39h] BYREF
  __int64 v27; // [rsp+78h] [rbp-31h]
  __int64 v28; // [rsp+80h] [rbp-29h]
  _BYTE v29[8]; // [rsp+88h] [rbp-21h] BYREF
  struct IInspectable *v30; // [rsp+90h] [rbp-19h] BYREF
  struct IInspectable *v31; // [rsp+98h] [rbp-11h] BYREF
  HSTRING_HEADER v32; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+Fh]

  *a3 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v23);
  v24 = -1LL;
  v25 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v26);
  v27 = -1LL;
  v28 = -1LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  RemappedPropertyName = CObservableItem::_ParsePropertyNameAndParameters(v7, StringRawBuffer, &v26, &v23);
  if ( RemappedPropertyName >= 0 )
  {
    v10 = v23;
    v11 = (unsigned __int16 *)&pszStart;
    if ( v23 )
      v11 = v23;
    stringa = (HSTRING)v11;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, (const WCHAR **)&stringa, v9);
    WindowsDeleteString(0LL);
    stringa = 0LL;
    RemappedPropertyName = CObservableItem::_GetRemappedPropertyName(this, v26, &stringa);
    v12 = stringa;
    if ( RemappedPropertyName >= 0 )
    {
      v29[0] = 0;
      v30 = 0LL;
      v13 = *((_QWORD *)this + 25);
      if ( v13
        && (v14 = *(int (__fastcall **)(__int64, CObservableItem *, HSTRING, __int64, _DWORD, _QWORD, _BYTE *, struct IInspectable **))(*(_QWORD *)v13 + 56LL),
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30),
            v14(v13, this, v12, v33, 0, 0LL, v29, &v30) >= 0)
        && v29[0] )
      {
        v15 = v30;
        v30 = 0LL;
        *a3 = v15;
        RemappedPropertyName = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        v31 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        v16 = WindowsGetStringRawBuffer(v12, 0LL);
        RemappedPropertyName = CObservableItem::_TryGetSystemProperty(this, v16, v10, &v31);
        v17 = *((_QWORD *)this + 25);
        if ( v17
          && (v18 = *(int (__fastcall **)(__int64, CObservableItem *, HSTRING, __int64, int, struct IInspectable *, _BYTE *, struct IInspectable **))(*(_QWORD *)v17 + 56LL),
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30),
              v18(v17, this, v12, v33, (RemappedPropertyName >> 31) + 2, v31, v29, &v30) >= 0)
          && v29[0] )
        {
          v19 = v30;
          v30 = 0LL;
          *a3 = v19;
          RemappedPropertyName = 0;
        }
        else if ( RemappedPropertyName < 0 )
        {
          if ( RemappedPropertyName == -2147319765 )
            RemappedPropertyName = 0;
        }
        else
        {
          v20 = v31;
          v31 = 0LL;
          *a3 = v20;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    }
    WindowsDeleteString(v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v26);
  return (unsigned int)RemappedPropertyName;
}
