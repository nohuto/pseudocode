/*
 * XREFs of ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CObservableItem::_GetSystemPropertyHelper(
        CObservableItem *this,
        HSTRING string,
        struct IInspectable **a3)
{
  unsigned __int16 *StringRawBuffer; // rax
  CObservableItem *v7; // rcx
  int RemappedPropertyName; // esi
  unsigned __int16 *v9; // r12
  unsigned __int16 *v10; // rax
  HSTRING v11; // rbx
  __int64 v12; // rsi
  int (__fastcall *v13)(__int64, CObservableItem *, HSTRING, __int64, _DWORD, _QWORD, _BYTE *, struct IInspectable **); // rdi
  struct IInspectable *v14; // rax
  unsigned __int16 *v15; // rax
  __int64 v16; // r12
  int (__fastcall *v17)(__int64, CObservableItem *, HSTRING, __int64, int, struct IInspectable *, _BYTE *, struct IInspectable **); // rdi
  struct IInspectable *v18; // rax
  struct IInspectable *v19; // rax
  HSTRING stringa; // [rsp+50h] [rbp-59h] BYREF
  unsigned __int16 *v22; // [rsp+58h] [rbp-51h] BYREF
  __int64 v23; // [rsp+60h] [rbp-49h]
  __int64 v24; // [rsp+68h] [rbp-41h]
  unsigned __int16 *v25; // [rsp+70h] [rbp-39h] BYREF
  __int64 v26; // [rsp+78h] [rbp-31h]
  __int64 v27; // [rsp+80h] [rbp-29h]
  _BYTE v28[8]; // [rsp+88h] [rbp-21h] BYREF
  struct IInspectable *v29; // [rsp+90h] [rbp-19h] BYREF
  struct IInspectable *v30; // [rsp+98h] [rbp-11h] BYREF
  HSTRING_HEADER v31; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+Fh]

  *a3 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
  v23 = -1LL;
  v24 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v25);
  v26 = -1LL;
  v27 = -1LL;
  StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  RemappedPropertyName = CObservableItem::_ParsePropertyNameAndParameters(v7, StringRawBuffer, &v25, &v22);
  if ( RemappedPropertyName >= 0 )
  {
    v9 = v22;
    v10 = (unsigned __int16 *)&pszStart;
    if ( v22 )
    {
      v10 = v22;
    }
    stringa = (HSTRING)v10;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)&stringa);
    WindowsDeleteString(0LL);
    stringa = 0LL;
    RemappedPropertyName = CObservableItem::_GetRemappedPropertyName(this, v25, &stringa);
    v11 = stringa;
    if ( RemappedPropertyName >= 0 )
    {
      v28[0] = 0;
      v29 = 0LL;
      v12 = *((_QWORD *)this + 25);
      if ( v12
        && (v13 = *(int (__fastcall **)(__int64, CObservableItem *, HSTRING, __int64, _DWORD, _QWORD, _BYTE *, struct IInspectable **))(*(_QWORD *)v12 + 56LL),
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29),
            v13(v12, this, v11, v32, 0, 0LL, v28, &v29) >= 0)
        && v28[0] )
      {
        v14 = v29;
        v29 = 0LL;
        *a3 = v14;
        RemappedPropertyName = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        v15 = (unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0LL);
        RemappedPropertyName = CObservableItem::_TryGetSystemProperty((struct IItem **)this, v15, v9, &v30);
        v16 = *((_QWORD *)this + 25);
        if ( v16
          && (v17 = *(int (__fastcall **)(__int64, CObservableItem *, HSTRING, __int64, int, struct IInspectable *, _BYTE *, struct IInspectable **))(*(_QWORD *)v16 + 56LL),
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29),
              v17(v16, this, v11, v32, (RemappedPropertyName >> 31) + 2, v30, v28, &v29) >= 0)
          && v28[0] )
        {
          v18 = v29;
          v29 = 0LL;
          *a3 = v18;
          RemappedPropertyName = 0;
        }
        else if ( RemappedPropertyName < 0 )
        {
          if ( RemappedPropertyName == -2147319765 )
          {
            RemappedPropertyName = 0;
          }
        }
        else
        {
          v19 = v30;
          v30 = 0LL;
          *a3 = v19;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    }
    WindowsDeleteString(v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v25);
  return (unsigned int)RemappedPropertyName;
}
