/*
 * XREFs of ?GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z @ 0x1801DB860
 * Callers:
 *     ?DoesLockdownSidExist@@YAJPEBGPEAPEAUIUserData@@@Z @ 0x180197478 (-DoesLockdownSidExist@@YAJPEBGPEAPEAUIUserData@@@Z.c)
 *     ?HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801C3C60 (-HandleNotification@CUserList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z.c)
 *     ?_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ @ 0x1801D0654 (-_EnumAllUsers@CUserList@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D13CC (-_RebuildUserListIfNeeded@CUserList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18018F854 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$CopyLocal@UIUserManager@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUserManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801DAC54 (--$CopyLocal@UIUserManager@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CUserManagerSingleton::GetUser(
        SystemSettings::DataModel::CUserManagerSingleton *this,
        char a2,
        unsigned int a3,
        struct IUserData **a4)
{
  int InitResult; // ebx
  __int64 v8; // rcx
  SystemSettings::DataModel::CUserManagerSingleton *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = this;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( InitResult < 0 )
    goto LABEL_11;
  if ( !a2 )
  {
    ++a3;
    if ( dword_180375260 )
    {
      if ( dword_180375260 <= a3 )
        ++a3;
    }
  }
  v10 = 0LL;
  v8 = *((_QWORD *)&xmmword_180375160 + 1);
  if ( !a2 )
    v8 = *((_QWORD *)&xmmword_180375160 + 1) + 16LL;
  InitResult = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IUserManager>(v8, (__int64 *)&v10);
  if ( InitResult >= 0 )
    InitResult = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CUserManagerSingleton *, _QWORD, struct IUserData **))(*(_QWORD *)v10 + 112LL))(
                   v10,
                   a3,
                   a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( InitResult < 0 )
LABEL_11:
    *a4 = 0LL;
  return (unsigned int)InitResult;
}
