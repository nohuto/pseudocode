/*
 * XREFs of ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803AD0D0
 * Callers:
 *     ?GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1803A7CC0 (-GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1803ACF30 (-_GetRemappedPropertyName@CObservableItem@@AEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x1803AD970 (-_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z.c)
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803AE66C (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall CObservableItem::_GetSystemPropertyHelper(CObservableItem *this, HSTRING string, HSTRING *a3)
{
  const unsigned __int16 *StringRawBuffer; // rax
  CObservableItem *v7; // rcx
  int v8; // r14d
  unsigned __int16 *v9; // r12
  unsigned __int16 *v10; // rax
  int RemappedPropertyName; // eax
  HSTRING v12; // rbx
  __int64 v13; // rsi
  const unsigned __int16 *v14; // rax
  int SystemProperty; // eax
  __int64 v16; // r12
  int v17; // esi
  _BYTE v19[8]; // [rsp+40h] [rbp-49h] BYREF
  HSTRING stringa; // [rsp+48h] [rbp-41h] BYREF
  struct IInspectable *v21; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 *v22; // [rsp+58h] [rbp-31h] BYREF
  __int64 v23; // [rsp+60h] [rbp-29h]
  __int64 v24; // [rsp+68h] [rbp-21h]
  unsigned __int16 *v25; // [rsp+70h] [rbp-19h] BYREF
  __int64 v26; // [rsp+78h] [rbp-11h]
  __int64 v27; // [rsp+80h] [rbp-9h]
  HSTRING_HEADER v28; // [rsp+88h] [rbp-1h] BYREF
  __int64 v29; // [rsp+A0h] [rbp+17h]

  *a3 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  v26 = -1LL;
  v27 = -1LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v8 = CObservableItem::_ParsePropertyNameAndParameters(v7, StringRawBuffer, &v25, &v22);
  if ( v8 >= 0 )
  {
    v9 = v22;
    v10 = (unsigned __int16 *)&pvParam;
    if ( v22 )
      v10 = v22;
    stringa = (HSTRING)v10;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const WCHAR **)&stringa);
    WindowsDeleteString(0LL);
    stringa = 0LL;
    RemappedPropertyName = CObservableItem::_GetRemappedPropertyName(this, v25, &stringa);
    v12 = stringa;
    v8 = RemappedPropertyName;
    if ( RemappedPropertyName >= 0 )
    {
      v13 = *((_QWORD *)this + 23);
      v19[0] = 0;
      v21 = 0LL;
      if ( v13
        && (Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21),
            (*(int (__fastcall **)(__int64, CObservableItem *, HSTRING, __int64, _DWORD, _QWORD, _BYTE *, struct IInspectable **))(*(_QWORD *)v13 + 56LL))(
              v13,
              this,
              v12,
              v29,
              0,
              0LL,
              v19,
              &v21) >= 0)
        && v19[0] )
      {
        v8 = 0;
        *a3 = (HSTRING)v21;
        v21 = 0LL;
      }
      else
      {
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
        stringa = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&stringa);
        v14 = WindowsGetStringRawBuffer(v12, 0LL);
        SystemProperty = CObservableItem::_TryGetSystemProperty(this, v14, v9, (struct IInspectable **)&stringa);
        v16 = *((_QWORD *)this + 23);
        v8 = SystemProperty;
        if ( v16
          && (v17 = (SystemProperty >= 0) + 1,
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21),
              (*(int (__fastcall **)(__int64, CObservableItem *, HSTRING, __int64, int, HSTRING, _BYTE *, struct IInspectable **))(*(_QWORD *)v16 + 56LL))(
                v16,
                this,
                v12,
                v29,
                v17,
                stringa,
                v19,
                &v21) >= 0)
          && v19[0] )
        {
          v8 = 0;
          *a3 = (HSTRING)v21;
          v21 = 0LL;
        }
        else if ( v8 < 0 )
        {
          if ( v8 == -2147319765 )
            v8 = 0;
        }
        else
        {
          *a3 = stringa;
          stringa = 0LL;
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&stringa);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
    }
    WindowsDeleteString(v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  return (unsigned int)v8;
}
