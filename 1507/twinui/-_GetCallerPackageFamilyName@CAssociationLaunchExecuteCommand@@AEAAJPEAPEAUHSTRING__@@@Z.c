/*
 * XREFs of ?_GetCallerPackageFamilyName@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x18000513C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180005690 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z @ 0x180022790 (-GetAppUserModelId@CSourceViewSizePreference@@UEAAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18007C83C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAssociationLaunchExecuteCommand::_GetCallerPackageFamilyName(IUnknown **this, HSTRING *a2)
{
  signed int v4; // esi
  HSTRING v5; // rbx
  CSourceViewSizePreference *v6; // rdi
  __int64 (__fastcall *v7)(CSourceViewSizePreference *__hidden, unsigned __int16 **); // rsi
  int AppUserModelId; // eax
  LONG v9; // eax
  HSTRING v11; // [rsp+38h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+48h] [rbp-C0h] BYREF
  PCWSTR applicationUserModelId; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+58h] [rbp-B0h]
  __int64 v16; // [rsp+60h] [rbp-A8h]
  __int64 v17; // [rsp+68h] [rbp-A0h]
  WCHAR packageFamilyName[72]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+108h] [rbp+0h] BYREF

  v17 = -2LL;
  v4 = 0;
  v5 = 0LL;
  v11 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(
         this[3],
         (const GUID *const)&SID_LaunchSourceAppUserModelId,
         &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
         &ppvOut) >= 0 )
  {
    applicationUserModelId = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v6 = (CSourceViewSizePreference *)ppvOut;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&applicationUserModelId);
    v15 = -1LL;
    v16 = -1LL;
    v7 = *(__int64 (__fastcall **)(CSourceViewSizePreference *__hidden, unsigned __int16 **))(*(_QWORD *)v6 + 24LL);
    if ( v7 == CSourceViewSizePreference::GetAppUserModelId )
      AppUserModelId = CSourceViewSizePreference::GetAppUserModelId(v6, (unsigned __int16 **)&applicationUserModelId);
    else
      AppUserModelId = v7(v6, (unsigned __int16 **)&applicationUserModelId);
    v4 = AppUserModelId;
    if ( AppUserModelId >= 0
      && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&applicationUserModelId) )
    {
      packageFamilyNameLength[1] = 65;
      packageFamilyNameLength[0] = 66;
      v9 = ParseApplicationUserModelId(
             applicationUserModelId,
             &packageFamilyNameLength[1],
             packageFamilyName,
             packageFamilyNameLength,
             packageRelativeApplicationId);
      v4 = v9;
      if ( v9 > 0 )
        v4 = (unsigned __int16)v9 | 0x80070000;
      if ( v4 >= 0 )
      {
        v4 = Windows::Internal::String::_InitializeHelper(
               (Windows::Internal::String *)&v11,
               (const unsigned __int16 *)packageFamilyName);
        v5 = v11;
      }
    }
    else if ( v4 == -2147023728 )
    {
      v4 = 0;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&applicationUserModelId);
  }
  *a2 = v5;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  Windows::Internal::String::~String((Windows::Internal::String *)&v11);
  return (unsigned int)v4;
}
