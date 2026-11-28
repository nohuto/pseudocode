/*
 * XREFs of ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18052DB9C
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801C3F6C (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1805135F4 (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18052DA0C (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetTargetViewPreference(
        ImmersiveAssociationHelpers *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        enum APPLICATION_VIEW_SIZE_PREFERENCE *a4)
{
  unsigned __int16 **v7; // r9
  int AppProgIdForProtocol; // ebx
  const struct _GUID *v9; // rdx
  void *v10; // rdi
  void *v12; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]
  int v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF

  *(_DWORD *)a3 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  AppProgIdForProtocol = ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                           this,
                           a2,
                           (const unsigned __int16 *)&v13,
                           v7);
  if ( AppProgIdForProtocol >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    AppProgIdForProtocol = AssocCreateAndInit(v13, v9, &v12);
    if ( AppProgIdForProtocol >= 0 )
    {
      v17 = 0LL;
      v10 = v12;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      AppProgIdForProtocol = (*(__int64 (__fastcall **)(void *, __int64, const WCHAR *, GUID *, __int64 *))(*(_QWORD *)v10 + 64LL))(
                               v10,
                               35651598LL,
                               L"open",
                               &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                               &v17);
      if ( AppProgIdForProtocol >= 0 )
      {
        AppProgIdForProtocol = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *, int *))(*(_QWORD *)v17 + 32LL))(
                                 v17,
                                 17760256LL,
                                 L"DesiredInitialViewState",
                                 &v16);
        if ( AppProgIdForProtocol >= 0 )
          *(_DWORD *)a3 = v16;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)AppProgIdForProtocol;
}
