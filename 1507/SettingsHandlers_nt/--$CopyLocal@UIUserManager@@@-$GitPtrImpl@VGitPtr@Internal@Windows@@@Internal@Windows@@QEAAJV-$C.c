/*
 * XREFs of ??$CopyLocal@UIUserManager@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUserManager@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801DAC54
 * Callers:
 *     ?GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z @ 0x1801DB860 (-GetUser@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NIPEAPEAUIUserData@@@Z.c)
 *     ?GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z @ 0x1801DB938 (-GetUserCount@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJ_NPEAI@Z.c)
 *     ?IsBuiltInAdmin@CUserManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUserData@@@Z @ 0x1801DBBF4 (-IsBuiltInAdmin@CUserManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUserData@@@Z.c)
 *     ?ResetDomainUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801DC39C (-ResetDomainUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801DC424 (-ResetUserData@CUserManagerSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?ResetUserDataAndSelected@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801DC4F4 (-ResetUserDataAndSelected@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z @ 0x1801DC720 (-RunTaskFlow@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@W4TASK_FLOW_ID@@@Z.c)
 *     ?_GetBuiltInAdminIndex@CUserManagerSingleton@DataModel@SystemSettings@@AEAAIXZ @ 0x1801DCCB0 (-_GetBuiltInAdminIndex@CUserManagerSingleton@DataModel@SystemSettings@@AEAAIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023110 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IUserManager>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
           a1,
           (__int64)&GUID_73aecad8_7e70_4e21_8767_82b03c862455,
           a2);
}
