/*
 * XREFs of ?GetLauncherAndOptions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGAEAV?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@AEAV?$ComPtr@UILauncherOptions@System@Windows@@@78@@Z @ 0x1804A6B14
 * Callers:
 *     ?ActivateApplication@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJQEBGW4AppLaunchType@2345@00@Z @ 0x1804A6320 (-ActivateApplication@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800224D4 (-InternalRelease@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x1801CEFE0 (--$-0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1801E07F0 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180270B5C (--$As@UILauncherOptions2@System@Windows@@@-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Micros.c)
 *     ??$ActivateInstance@UILauncherOptions@System@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUILauncherOptions@System@1@@Z @ 0x1804A5A6C (--$ActivateInstance@UILauncherOptions@System@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEA.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback::GetLauncherAndOptions(
        __int64 a1,
        const WCHAR *a2,
        __int64 *a3,
        CLauncherOptions **a4)
{
  int ActivationFactory; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  HSTRING v11; // rbx
  HSTRING v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+3Ch] [rbp-C4h] BYREF
  HSTRING string[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( !a2 )
    return 2147942487LL;
  memset_0(packageFamilyName, 0, 0x82uLL);
  memset_0(packageRelativeApplicationId, 0, 0x82uLL);
  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 65;
  ActivationFactory = ParseApplicationUserModelId(
                        a2,
                        &packageFamilyNameLength,
                        packageFamilyName,
                        &packageRelativeApplicationIdLength,
                        packageRelativeApplicationId);
  v9 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v11 = *Windows::Internal::StringReference::StringReference(string, L"Windows.System.Launcher");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
    ActivationFactory = RoGetActivationFactory(v11, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451, a3);
    v9 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 283LL;
      goto LABEL_5;
    }
    v12 = *Windows::Internal::StringReference::StringReference(string, L"Windows.System.LauncherOptions");
    Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::InternalRelease(a4);
    ActivationFactory = Windows::Foundation::ActivateInstance<Windows::System::ILauncherOptions>((__int64)v12, a4);
    v9 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v10 = 284LL;
      goto LABEL_5;
    }
    v16 = 0LL;
    v13 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(a4, &v16);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v15 = v16;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)string,
        packageFamilyName);
      v13 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v15 + 56LL))(v15, string[0]);
      v9 = v13;
      if ( v13 >= 0 )
      {
        v9 = 0;
        goto LABEL_16;
      }
      v14 = 287LL;
    }
    else
    {
      v14 = 286LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
      (const char *)(unsigned int)v13);
LABEL_16:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
    return v9;
  }
  v10 = 281LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
    (const char *)(unsigned int)ActivationFactory);
  return v9;
}
