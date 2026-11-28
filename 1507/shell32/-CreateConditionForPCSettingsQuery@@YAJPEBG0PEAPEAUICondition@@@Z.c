/*
 * XREFs of ?CreateConditionForPCSettingsQuery@@YAJPEBG0PEAPEAUICondition@@@Z @ 0x180591778
 * Callers:
 *     ?Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180247110 (-Load@CPCSettingsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LocaleNameToLCIDWithFallback@@YAKPEBGK@Z @ 0x1805DC7A0 (-LocaleNameToLCIDWithFallback@@YAKPEBGK@Z.c)
 *     SHGetInputLanguageTag @ 0x1805DC848 (SHGetInputLanguageTag.c)
 */

__int64 __fastcall CreateConditionForPCSettingsQuery(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct ICondition **a3)
{
  int v5; // eax
  HRESULT Instance; // ebx
  unsigned int v7; // edx
  _QWORD *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  unsigned __int16 *v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  _QWORD *SecuritySet; // [rsp+78h] [rbp+28h] BYREF

  *a3 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)&v12,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v5 = SHGetInputLanguageTag(&v12);
  }
  Instance = v5;
  if ( v5 >= 0 )
  {
    SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_StructuredQueryHelper,
                 0LL,
                 1u,
                 &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
                 (LPVOID *)&SecuritySet);
    if ( Instance >= 0 )
    {
      v8 = SecuritySet;
      v9 = *SecuritySet;
      v10 = LocaleNameToLCIDWithFallback(v12, v7);
      Instance = (*(__int64 (__fastcall **)(_QWORD *, const unsigned __int16 *, __int64, GUID *, struct ICondition **))(v9 + 24))(
                   v8,
                   a1,
                   v10,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   a3);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)Instance;
}
