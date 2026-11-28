/*
 * XREFs of ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18031C5F0
 * Callers:
 *     ?Load@CPCSettingsFolder@@WBA@EAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18031C720 (-Load@CPCSettingsFolder@@WBA@EAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z @ 0x18031F554 (-_SetCondition@CPCSettingsFolder@@AEAAJPEAUICondition@@@Z.c)
 *     ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z @ 0x18058EA38 (-CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z.c)
 *     ?GetPCSettingsQueryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAG1@Z @ 0x18058F0E8 (-GetPCSettingsQueryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAG1@Z.c)
 *     ?GetPCSettingsQueryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAW4Type@PCSetting@@PEAPEAUICondition@@@Z @ 0x18058F1B8 (-GetPCSettingsQueryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAW4Type@PCSetting@@PEAPEAUICondition@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPCSettingsFolder::Load(CPCSettingsFolder *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  int PCSettingsQueryFromPropertyBag; // ebx
  unsigned __int16 *v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-30h]
  struct ICondition *v10; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h]
  __int64 v13; // [rsp+50h] [rbp-10h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( (int)GetPCSettingsQueryFromPropertyBag(a2, (CPCSettingsFolder *)((char *)this + 88), &v10) >= 0 )
    goto LABEL_5;
  *((_DWORD *)this + 22) = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v11);
  v12 = -1LL;
  v13 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v7);
  v8 = -1LL;
  v9 = -1LL;
  PCSettingsQueryFromPropertyBag = GetPCSettingsQueryFromPropertyBag(a2, &v7, &v11);
  if ( PCSettingsQueryFromPropertyBag >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    PCSettingsQueryFromPropertyBag = CreateConditionForPCSettingsQuery(v7, v11, &v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v7);
  if ( PCSettingsQueryFromPropertyBag >= 0 )
LABEL_5:
    PCSettingsQueryFromPropertyBag = CPCSettingsFolder::_SetCondition((CPCSettingsFolder *)((char *)this - 8), v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)PCSettingsQueryFromPropertyBag;
}
