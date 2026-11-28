/*
 * XREFs of ??$CopyLocal@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIUserData@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B89F4
 * Callers:
 *     ?DoGenericAsyncWork@CChangeUserType@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C0680 (-DoGenericAsyncWork@CChangeUserType@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CRemoveUser@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C0840 (-DoGenericAsyncWork@CRemoveUser@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1801DB798 (-GetProperty@CUserManagerSingleton@DataModel@SystemSettings@@QEAAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Localize@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180023110 (-Localize@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IUserData>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Localize(
           a1,
           (__int64)&GUID_c4442b4f_580b_44d9_a9b4_15a617e8b910,
           a2);
}
