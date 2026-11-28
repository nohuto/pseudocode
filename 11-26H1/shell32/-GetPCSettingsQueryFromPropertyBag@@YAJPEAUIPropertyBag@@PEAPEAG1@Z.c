/*
 * XREFs of ?GetPCSettingsQueryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAG1@Z @ 0x18058F0E8
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18031C5F0 (-Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall GetPCSettingsQueryFromPropertyBag(
        IPropertyBag *propBag,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  HRESULT StrAlloc; // ebx
  PWSTR value; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]

  *a2 = 0LL;
  *a3 = 0LL;
  value = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&value);
  v9 = -1LL;
  v10 = -1LL;
  StrAlloc = PSPropertyBag_ReadStrAlloc(propBag, L"AQSFilter", &value);
  if ( StrAlloc >= 0 )
  {
    StrAlloc = PSPropertyBag_ReadStrAlloc(propBag, L"Bcp47LanguageTag", a3);
    if ( StrAlloc >= 0 )
    {
      *a2 = value;
      value = 0LL;
      v10 = 0LL;
      v9 = 0LL;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&value);
  return (unsigned int)StrAlloc;
}
