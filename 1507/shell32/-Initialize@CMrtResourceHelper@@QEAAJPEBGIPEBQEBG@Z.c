/*
 * XREFs of ?Initialize@CMrtResourceHelper@@QEAAJPEBGIPEBQEBG@Z @ 0x1803D1A90
 * Callers:
 *     ?LoadPreinstallTilesFromPackagePath@CPackageInformation@@UEAAJPEBG0IPEAPEBG@Z @ 0x1803D26A0 (-LoadPreinstallTilesFromPackagePath@CPackageInformation@@UEAAJPEBG0IPEAPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_zzq @ 0x180119180 (Template_zzq.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?s_GetMergedPriFilePath@CMrtResourceHelper@@CAJPEBGPEAPEAG@Z @ 0x1803D54F4 (-s_GetMergedPriFilePath@CMrtResourceHelper@@CAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CMrtResourceHelper::Initialize(
        CMrtResourceHelper *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *const *a4)
{
  int MergedPriFilePath; // ebx
  __int64 v9; // rcx
  const wchar_t *v10; // r9
  __int64 v11; // rsi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  PWSTR ppszPathOut; // [rsp+38h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+48h] [rbp-20h]

  MergedPriFilePath = 0;
  if ( !*(_BYTE *)this )
  {
    ppszPathOut = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    if ( a3 == 1 )
    {
      MergedPriFilePath = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            (LPVOID *)&ppszPathOut,
                            (__int64)*a4,
                            0xFFFFFFFFFFFFFFFFuLL);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
      v15 = -1LL;
      v16 = -1LL;
      MergedPriFilePath = CMrtResourceHelper::s_GetMergedPriFilePath(a2, &ppszPathOut);
      if ( MergedPriFilePath < 0 )
        goto LABEL_17;
      MergedPriFilePath = MergeResourcePackPri(a3, a4, 0LL, 0LL, ppszPathOut, SecuritySet);
      if ( MergedPriFilePath >= 0 )
        goto LABEL_12;
      if ( SecuritySet[0] >= a3 )
        v10 = &pvParam;
      else
        v10 = a4[SecuritySet[0]];
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
        Template_zzq(v9, &TileManagement_PackageInfo_MergePriFailed, a2, v10, MergedPriFilePath);
    }
    if ( MergedPriFilePath >= 0 )
    {
LABEL_12:
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      MergedPriFilePath = CoCreateInstance(
                            &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                            0LL,
                            1u,
                            &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                            (LPVOID *)SecuritySet);
      if ( MergedPriFilePath >= 0 )
      {
        MergedPriFilePath = (*(__int64 (__fastcall **)(_QWORD, PWSTR))(**(_QWORD **)SecuritySet + 48LL))(
                              *(_QWORD *)SecuritySet,
                              ppszPathOut);
        if ( MergedPriFilePath >= 0 )
        {
          v11 = *(_QWORD *)SecuritySet;
          Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)this + 1);
          MergedPriFilePath = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v11 + 56LL))(
                                v11,
                                &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                                (char *)this + 8);
          if ( MergedPriFilePath >= 0 )
            *(_BYTE *)this = 1;
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    }
LABEL_17:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  }
  return (unsigned int)MergedPriFilePath;
}
